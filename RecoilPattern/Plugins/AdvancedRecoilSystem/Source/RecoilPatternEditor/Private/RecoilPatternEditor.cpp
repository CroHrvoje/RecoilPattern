// Copyright 2024 Hrvoje Jurkovic. All Rights Reserved.

#include "RecoilPatternEditor.h"

#include "Framework/Docking/TabManager.h"
#include "HAL/PlatformApplicationMisc.h"
#include "IStructureDetailsView.h"
#include "Misc/NotifyHook.h"
#include "Modules/ModuleManager.h"
#include "PropertyEditorModule.h"
#include "RecoilPattern.h"
#include "RecoilPatternEditorCommands.h"
#include "SUnitsCollectionWidget.h"
#include "SGridLineSpacingList.h"
#include "Widgets/Docking/SDockTab.h"

#define LOCTEXT_NAMESPACE "RecoilPatternEditor"

const FName FRecoilPatternEditor::AppIdentifier("RecoilPatternEditor_App");

const FName FRecoilPatternEditor::UnitDetailsTabId("RecoilPatternEditor_UnitDetailsTab");
const FName FRecoilPatternEditor::UnitsCollectionTabId("RecoilPatternEditor_UnitsCollectionTab");

class FRecoilUnitNotifyHook : public FNotifyHook
{
public:
	FRecoilUnitNotifyHook(FRecoilPatternEditor& InRecoilEditor)
	    : RecoilEditor(InRecoilEditor)
	{
	}

	//Called each frame
	virtual void NotifyPreChange(FProperty* PropertyAboutToChange) override
	{
		RecoilEditor.bIsEditingSelectedUnitFromDetails = true;
	}

private:
	FRecoilPatternEditor& RecoilEditor;
};

FRecoilPatternEditor::FRecoilPatternEditor()
    : EditorCommands(new FUICommandList())
{
}

void FRecoilPatternEditor::InitRecoilPatternEditor(const EToolkitMode::Type Mode, const TSharedPtr<class IToolkitHost>& InitToolkitHost, URecoilPattern* RecoilPattern)
{
	FRecoilPatternEditorCommands::Register();
	RegisterCommands();

	check(RecoilPattern != nullptr);
	check(RecoilPattern->RecoilUnitsCollection != nullptr);

	RecoilPattern->RecoilUnitsCollection->OnUnitRemovedDelegate.AddSP(this, &FRecoilPatternEditor::OnUnitsCollectionUnitRemoved);

	//Called after fully finish edit property
	UnitsSelection.OnSelectionUnitChangedDelegate.AddSP(this, &FRecoilPatternEditor::OnSelectionUnitChanged);

	const TSharedRef<FTabManager::FLayout> editorLayout = CreateEditorLayout();

	CreateWidgets();

	const bool bCreateDefaultStandaloneMenu = true;
	const bool bCreateDefaultToolbar = true;
	FAssetEditorToolkit::InitAssetEditor(Mode, InitToolkitHost, AppIdentifier, editorLayout, bCreateDefaultStandaloneMenu, bCreateDefaultToolbar, RecoilPattern);

	ExtendToolbar();

	RegenerateMenusAndToolbars();

	const FTickerDelegate tickerDelegate = FTickerDelegate::CreateSP(this, &FRecoilPatternEditor::TickEditor);
	FTSTicker::GetCoreTicker().AddTicker(tickerDelegate, 0.f);

	SelectedUnitDetailsScope = MakeShareable(new FRPStructOnScope(FRecoilUnit::StaticStruct(), nullptr));
}

void FRecoilPatternEditor::RegisterTabSpawners(const TSharedRef<class FTabManager>& InTabManager)
{
	WorkspaceMenuCategory = InTabManager->AddLocalWorkspaceMenuCategory(LOCTEXT("WorkspaceMenu_Recoil Pattern Editor", "Recoil Pattern Editor"));

	FAssetEditorToolkit::RegisterTabSpawners(InTabManager);

	CreateAndRegisterUnitDetailsTab(InTabManager);
	CreateAndRegisterUnitsCollectionTab(InTabManager);
}

void FRecoilPatternEditor::UnregisterTabSpawners(const TSharedRef<class FTabManager>& InTabManager)
{
	FAssetEditorToolkit::UnregisterTabSpawners(InTabManager);

	InTabManager->UnregisterTabSpawner(UnitsCollectionTabId);
	InTabManager->UnregisterTabSpawner(UnitDetailsTabId);
}

FName FRecoilPatternEditor::GetToolkitFName() const
{
	return "RecoilPatternEditor";
}

FText FRecoilPatternEditor::GetBaseToolkitName() const
{
	return LOCTEXT("AppLabel", "Recoil Pattern Editor");
}

FString FRecoilPatternEditor::GetWorldCentricTabPrefix() const
{
	return LOCTEXT("WorldCentricTabPrefix", "RecoilPattern ").ToString();
}

FLinearColor FRecoilPatternEditor::GetWorldCentricTabColorScale() const
{
	return FLinearColor(0.0f, 0.0f, 0.2f, 0.5f);
}

FUnitsCollectionSelection& FRecoilPatternEditor::GetUnitsSelection()
{
	return UnitsSelection;
}

URecoilPattern* FRecoilPatternEditor::GetRecoilPattern() const
{
	return CastChecked<URecoilPattern>(GetEditingObject());
}

URecoilUnitsCollection* FRecoilPatternEditor::GetUnitsCollection() const
{
	const auto recoilPattern = GetRecoilPattern();
	return recoilPattern != nullptr ? recoilPattern->RecoilUnitsCollection : nullptr;
}

TSharedRef<FUICommandList> FRecoilPatternEditor::GetCommands() const
{
	return EditorCommands;
}

bool FRecoilPatternEditor::TickEditor(float)
{
	DoUnitsReArrange();

	const auto& unitsSelection = GetUnitsSelection();
	if (unitsSelection.HasSelection())
	{
		auto& unit = GetUnitsCollection()->GetUnit(unitsSelection.GetFirstSelectedUnit());
		SelectedUnitDetailsScope->SetStructMemory(reinterpret_cast<uint8*>(&unit));
	}

	return true;
}

TSharedRef<FTabManager::FLayout> FRecoilPatternEditor::CreateEditorLayout()
{
	// clang-format off
	return FTabManager::NewLayout("RecoilPatternEditor_Layout_v15")
		->AddArea
		(
			FTabManager::NewPrimaryArea()
			->SetOrientation(Orient_Horizontal)
			->Split
			(
				FTabManager::NewStack()
				->SetSizeCoefficient(0.15f)
				->AddTab(UnitDetailsTabId, ETabState::OpenedTab)
			)
			->Split
			(
				FTabManager::NewStack()
				->AddTab(UnitsCollectionTabId, ETabState::OpenedTab)
			)		
		);
	// clang-format on
}

void FRecoilPatternEditor::CreateWidgets()
{
	SAssignNew(UnitsCollectionWidget, FSUnitsCollectionWidget)
	    .RecoilPatternEditor(StaticCastSharedRef<FRecoilPatternEditor>(AsShared()));
}

void FRecoilPatternEditor::ExtendToolbar()
{
	auto registerToolbarExtensions = [&](FToolBarBuilder& Builder) {
		const auto& commands = FRecoilPatternEditorCommands::Get();

		Builder.PushCommandList(EditorCommands);
		Builder.BeginSection("RecoilPattern");

		Builder.AddToolBarButton(commands.AddDefaultUnit);

		Builder.AddSeparator();
		Builder.AddToolBarButton(commands.UnitsSnapping);
		Builder.AddComboButton(
		    FUIAction(),
		    FOnGetContent::CreateSP(this, &FRecoilPatternEditor::GetUnitsGridSnappingMenuContent),
		    FText(),
		    commands.UnitsSnapping->GetDescription(),
		    FSlateIcon());

		Builder.AddSeparator();
		Builder.AddToolBarButton(commands.ResetViewToOrigin);

		//Builder.AddSeparator();
		//Builder.AddToolBarButton(commands.ZoomToFit);

		Builder.EndSection();
		Builder.PopCommandList();
	};

	const TSharedPtr<FExtender> toolbarExtender = MakeShareable(new FExtender);

	toolbarExtender->AddToolBarExtension("Asset", EExtensionHook::Position::After, nullptr, FToolBarExtensionDelegate::CreateLambda(registerToolbarExtensions));

	AddToolbarExtender(toolbarExtender);
}

TSharedRef<SWidget> FRecoilPatternEditor::GetDrawUnitsVisibilityMenuContent()
{
	const auto& commands = FRecoilPatternEditorCommands::Get();

	FMenuBuilder menuBuilder(false, EditorCommands);

	return menuBuilder.MakeWidget();
}

TSharedRef<SWidget> FRecoilPatternEditor::GetUnitsGridSnappingMenuContent()
{
	auto makeNamedValue = [](float Value) {
		return SGridLineSpacingList::FNamedValue(Value, FText::FromString(FString::Printf(TEXT("%f"), Value)), FText::FromString(TEXT("")));
	};

	TArray<SGridLineSpacingList::FNamedValue> SpacingAmounts;
	SpacingAmounts.Add(makeNamedValue(0.1f));
	SpacingAmounts.Add(makeNamedValue(0.15f));
	SpacingAmounts.Add(makeNamedValue(0.2f));
	SpacingAmounts.Add(makeNamedValue(0.3f));
	SpacingAmounts.Add(makeNamedValue(0.5f));
	SpacingAmounts.Add(makeNamedValue(0.75f));
	SpacingAmounts.Add(makeNamedValue(1.f));

	TSharedRef<SWidget> OutputSnapWidget = SNew(SGridLineSpacingList)
	                                           .DropDownValues(SpacingAmounts)
	                                           .MinDesiredValueWidth(60)
	                                           .Value_Lambda([this]() -> TOptional<float> { return UnitGridSnappingValue; })
	                                           .OnValueChanged_Lambda([this](TOptional<float> InNewOutputSnap) { UnitGridSnappingValue = InNewOutputSnap; })
	                                           .HeaderText(LOCTEXT("RecoilEditorMenuGridSpacingHeader", "Grid Spacing"));

	return OutputSnapWidget;
}

void FRecoilPatternEditor::CreateAndRegisterUnitsCollectionTab(const TSharedRef<class FTabManager>& InTabManager)
{
	InTabManager->RegisterTabSpawner(UnitsCollectionTabId, FOnSpawnTab::CreateSP(this, &FRecoilPatternEditor::SpawnTab_UnitsCollection))
	    .SetDisplayName(LOCTEXT("RecoilPatternUnitsTab", "Recoil Pattern"));
}

void FRecoilPatternEditor::CreateAndRegisterUnitDetailsTab(const TSharedRef<class FTabManager>& InTabManager)
{
	FPropertyEditorModule& propertyEditorModule = FModuleManager::LoadModuleChecked<FPropertyEditorModule>("PropertyEditor");

	SelectedUnitDetailsViewHook = MakeShareable(new FRecoilUnitNotifyHook(*this));

	FDetailsViewArgs detailsViewArgs;
	detailsViewArgs.NotifyHook = SelectedUnitDetailsViewHook.Get();

	SelectedUnitDetailsView = propertyEditorModule.CreateStructureDetailView(detailsViewArgs, FStructureDetailsViewArgs(), nullptr);

	SelectedUnitDetailsView->GetOnFinishedChangingPropertiesDelegate().AddSP(this, &FRecoilPatternEditor::OnUnitChangedFromDetails);

	InTabManager->RegisterTabSpawner(UnitDetailsTabId, FOnSpawnTab::CreateSP(this, &FRecoilPatternEditor::SpawnTab_UnitDetails))
	    .SetDisplayName(LOCTEXT("RecoilPatternUnitsTab", "Details"));
}

TSharedRef<SDockTab> FRecoilPatternEditor::SpawnTab_UnitsCollection(const FSpawnTabArgs& Args)
{
	check(Args.GetTabId() == UnitsCollectionTabId);

	// clang-format off
	return SNew(SDockTab)
		.Label(LOCTEXT("UnitsCollection", "Recoil Pattern"))
	    [
	    	UnitsCollectionWidget.ToSharedRef()
	    ];
	// clang-format on
}

TSharedRef<SDockTab> FRecoilPatternEditor::SpawnTab_UnitDetails(const FSpawnTabArgs& Args)
{
	check(Args.GetTabId() == UnitDetailsTabId);

	// clang-format off
	return SNew(SDockTab)
		.Label(LOCTEXT("UnitDetails", "Details"))
		[
			SelectedUnitDetailsView->GetWidget().ToSharedRef()
		];
	// clang-format on
}

void FRecoilPatternEditor::RegisterCommands()
{
	const auto& commands = FRecoilPatternEditorCommands::Get();

	EditorCommands->MapAction(
	    commands.AddDefaultUnit,
	    FExecuteAction::CreateSP(this, &FRecoilPatternEditor::AddDefaultUnit));

	EditorCommands->MapAction(
	    commands.AddUnitUnderCursor,
	    FExecuteAction::CreateSP(this, &FRecoilPatternEditor::AddUnitUnderCursor));

	EditorCommands->MapAction(
	    commands.RemoveUnit,
	    FExecuteAction::CreateSP(this, &FRecoilPatternEditor::RemoveSelectedUnits),
	    FCanExecuteAction::CreateLambda([&]() {
		    return UnitsSelection.HasSelection();
	    }));

	EditorCommands->MapAction(
	    commands.CopyUnits,
	    FExecuteAction::CreateSP(this, &FRecoilPatternEditor::CopySelectedUnits),
	    FCanExecuteAction::CreateLambda([&]() {
		    return UnitsSelection.HasSelection();
	    }));

	EditorCommands->MapAction(
	    commands.PasteUnits,
	    FExecuteAction::CreateSP(this, &FRecoilPatternEditor::PasteUnits),
	    FCanExecuteAction::CreateSP(this, &FRecoilPatternEditor::CanPasteUnits));

	EditorCommands->MapAction(
	    commands.SelectAll,
	    FExecuteAction::CreateLambda([&]() {
		    auto& unitsSelection = GetUnitsSelection();
		    for (const auto& unit : *GetUnitsCollection())
		    {
			    unitsSelection.AddSelection(unit.Id);
		    }
	    }));

	EditorCommands->MapAction(
	    commands.UnitsSnapping,
	    FExecuteAction::CreateLambda([&]() {
		    if (UnitGridSnappingValue.IsSet())
		    {
			    LastUnitGridSnappingValue = UnitGridSnappingValue.GetValue();
			    UnitGridSnappingValue.Reset();
		    }
		    else
		    {
			    UnitGridSnappingValue = LastUnitGridSnappingValue;
		    }
	    }),
	    FCanExecuteAction::CreateLambda([]() {
		    return true;
	    }),
	    FIsActionChecked::CreateLambda([&]() {
		    return UnitGridSnappingValue.IsSet();
	    }));
}

void FRecoilPatternEditor::AddDefaultUnit()
{
	FScopedTransaction scopedTransaction(FText::FromString(TEXT("Add recoil point")));

	const auto& addedUnitId = GetUnitsCollection()->AddUnit(FRecoilUnit());

	UnitsSelection.ClearAllSelection();
	UnitsSelection.AddSelection(addedUnitId);
}

void FRecoilPatternEditor::AddUnitUnderCursor()
{
	FScopedTransaction scopedTransaction(FText::FromString(TEXT("Add recoil point")));

	const auto mouseLocation = UnitsCollectionWidget->GetCachedGeometry().AbsoluteToLocal(FSlateApplication::Get().GetCursorPos());

	FRecoilUnit recoilUnit;
	recoilUnit.AbsoluteOffset = UnitsCollectionWidget->LocalGeometryToRecoilAbsolute(mouseLocation);

	const auto unitId = GetUnitsCollection()->AddUnit(recoilUnit);

	auto& unitsSelection = GetUnitsSelection();

	unitsSelection.ClearAllSelection();
	unitsSelection.AddSelection(unitId);
}

void FRecoilPatternEditor::RemoveSelectedUnits()
{
	FScopedTransaction scopedTransaction(FText::FromString(TEXT("Remove recoil points")));

	auto& unitsSelection = GetUnitsSelection();
	const auto unitsCollection = GetUnitsCollection();

	const auto selectedUnits = unitsSelection.GetSelectedUnits();
	unitsSelection.ClearAllSelection();

	for (auto& unitId : selectedUnits)
	{
		unitsCollection->RemoveById(unitId);
	}
}

void FRecoilPatternEditor::CopySelectedUnits()
{
	if (UnitsSelection.HasSelection())
	{
		const auto unitsCollection = GetUnitsCollection();

		FUnitsClipboardBuffer buffer;
		for (const auto& unitId : UnitsSelection.GetSelectedUnits())
		{
			buffer.Units.Add(unitsCollection->GetUnit(unitId));
		}

		FString exportedString;
		//PPF_Copy
		FUnitsClipboardBuffer::StaticStruct()->ExportText(exportedString, &buffer, nullptr, nullptr, 0, nullptr);

		FPlatformApplicationMisc::ClipboardCopy(*exportedString);
	}
}

bool FRecoilPatternEditor::CanPasteUnits() const
{
	FString importedString;
	FPlatformApplicationMisc::ClipboardPaste(importedString);

	return FUnitsClipboardBuffer().ImportFromString(importedString);
}

void FRecoilPatternEditor::PasteUnits()
{
	FString importedString;
	FPlatformApplicationMisc::ClipboardPaste(importedString);

	FUnitsClipboardBuffer buffer;
	if (buffer.ImportFromString(importedString))
	{
		const auto unitsCollection = GetUnitsCollection();
		TArray<FGuid> addedUnitsIds;

		UnitsSelection.ClearAllSelection();
		for (const auto& unit : buffer.Units)
		{
			const auto unitId = unitsCollection->AddUnit(unit);
			UnitsSelection.AddSelection(unitId);
		}
	}
}

void FRecoilPatternEditor::ScaleSelectedUnits(float Scale)
{
	if (!UnitsSelection.HasSelection())
	{
		return;
	}

	const auto unitsCollection = GetUnitsCollection();

	FScopedTransaction transaction(FText::FromString(TEXT("Scale selected recoil points")));
	unitsCollection->Modify();

	for (auto& unitId : UnitsSelection.GetSelectedUnits())
	{
		unitsCollection->GetUnit(unitId).AbsoluteOffset *= Scale;
	}
}

void FRecoilPatternEditor::OnSelectionUnitChanged()
{
	if (UnitsSelection.GetSelectedUnits().Num() == 1)
	{
		const auto selectedUnitId = UnitsSelection.GetFirstSelectedUnit();
		auto& unit = GetUnitsCollection()->GetUnit(selectedUnitId);

		SelectedUnitDetailsScope->SetStructMemory(reinterpret_cast<uint8*>(&unit));
		SelectedUnitDetailsView->SetStructureData(SelectedUnitDetailsScope);
	}
	else
	{
		SelectedUnitDetailsView->SetStructureData(nullptr);
	}
}

void FRecoilPatternEditor::OnUnitsCollectionUnitRemoved(const FGuid& UnitId)
{
	if (UnitsSelection.HasSelectionUnit(UnitId))
	{
		UnitsSelection.ClearSelection(UnitId);
	}
}

void FRecoilPatternEditor::OnUnitChangedFromDetails(const FPropertyChangedEvent& PropertyChangedEvent)
{
	//Update units details after finish editing. This is need for correct editing unit with auto rearrange
	bIsEditingSelectedUnitFromDetails = false;
	DoUnitsReArrange();
	OnSelectionUnitChanged();
}

void FRecoilPatternEditor::DoUnitsReArrange()
{
	if (const auto unitsCollection = GetUnitsCollection())
	{
		if (!bIsEditingSelectedUnitFromDetails)
		{
			FScopedTransaction transaction(FText::FromString(TEXT("Arrange recoil points")));
			unitsCollection->ReArrangeUnits();
		}
	}
}

#undef LOCTEXT_NAMESPACE
