// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "IRecoilPatternEditor.h"
#include "RecoilPatternEditorHelperTypes.h"
#include "RecoilUnitsCollection.h"
#include "UnitsCollectionSelection.h"
#include "Toolkits/IToolkitHost.h"

class URecoilUnitsCollection;
class URecoilPattern;

class RECOILPATTERNEDITOR_API FRecoilPatternEditor : public IRecoilPatternEditor
{
	friend class FRecoilUnitNotifyHook;

public:
	FRecoilPatternEditor();

	/**
	 * Edits the specified recoil pattern
	 *
	 * @param	Mode					Asset editing mode for this editor (standalone or world-centric)
	 * @param	InitToolkitHost			When Mode is WorldCentric, this is the level editor instance to spawn this editor within
	 * @param	Table					The table to edit
	 */
	virtual void InitRecoilPatternEditor(const EToolkitMode::Type Mode, const TSharedPtr<class IToolkitHost>& InitToolkitHost, URecoilPattern* RecoilPattern);

	/** IToolkit interface */
	virtual void RegisterTabSpawners(const TSharedRef<class FTabManager>& TabManager) override;
	virtual void UnregisterTabSpawners(const TSharedRef<class FTabManager>& TabManager) override;

	virtual FName GetToolkitFName() const override;
	virtual FText GetBaseToolkitName() const override;
	virtual FString GetWorldCentricTabPrefix() const override;
	virtual FLinearColor GetWorldCentricTabColorScale() const override;
	/** IToolkit interface */

	void ScaleSelectedUnits(float Scale);

	FUnitsCollectionSelection& GetUnitsSelection();

	URecoilPattern* GetRecoilPattern() const;
	URecoilUnitsCollection* GetUnitsCollection() const;
	TSharedRef<FUICommandList> GetCommands() const;

public:
	TOptional<float> UnitGridSnappingValue;
	float LastUnitGridSnappingValue = 0.1;

	bool bIsEditingSelectedUnitFromDetails = false;

protected:
	bool TickEditor(float);

	TSharedRef<FTabManager::FLayout> CreateEditorLayout();

	void CreateWidgets();
	void ExtendToolbar();

	TSharedRef<SWidget> GetDrawUnitsVisibilityMenuContent();
	TSharedRef<SWidget> GetUnitsGridSnappingMenuContent();

	void CreateAndRegisterUnitsCollectionTab(const TSharedRef<class FTabManager>& InTabManager);
	void CreateAndRegisterUnitDetailsTab(const TSharedRef<class FTabManager>& InTabManager);

	TSharedRef<SDockTab> SpawnTab_UnitsCollection(const FSpawnTabArgs& Args);
	TSharedRef<SDockTab> SpawnTab_UnitDetails(const FSpawnTabArgs& Args);

	void RegisterCommands();

	void AddDefaultUnit();

	void AddUnitUnderCursor();
	void RemoveSelectedUnits();

	void CopySelectedUnits();
	bool CanPasteUnits() const;
	void PasteUnits();

	void OnSelectionUnitChanged();
	void OnUnitsCollectionUnitRemoved(const FGuid& UnitId);
	void OnUnitChangedFromDetails(const FPropertyChangedEvent& PropertyChangedEvent);

	void DoUnitsReArrange();

protected:
	TSharedPtr<class IStructureDetailsView> SelectedUnitDetailsView;

	TSharedPtr<FRPStructOnScope> SelectedUnitDetailsScope;

	TSharedPtr<class FNotifyHook> SelectedUnitDetailsViewHook;

	TSharedPtr<class FSUnitsCollectionWidget> UnitsCollectionWidget;

	FUnitsCollectionSelection UnitsSelection;

	TSharedRef<FUICommandList> EditorCommands;

	static const FName AppIdentifier;

	static const FName UnitsCollectionTabId;
	static const FName UnitDetailsTabId;
};
