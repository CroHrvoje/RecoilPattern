// Copyright 2024 Hrvoje Jurković. All Rights Reserved.

#include "SUnitsCollectionWidget.h"

#include "Brushes/SlateImageBrush.h"
#include "Curves/CurveVector.h"
#include "EditorStyleSet.h"
#include "Fonts/FontMeasure.h"
#include "Framework/Commands/UICommandList.h"
#include "Framework/MultiBox/MultiBoxBuilder.h"
#include "RecoilPattern.h"
#include "RecoilPatternEditor.h"
#include "RecoilPatternEditorCommands.h"
#include "RecoilUnitsCollection.h"
#include "SUnitsCollectionBackgroundWidget.h"
#include "UnitsCollectionSelection.h"
#include "Styling/CoreStyle.h"
#include "Widgets/Input/SSpinBox.h"
#include "Widgets/Layout/SScrollBox.h"
#include "Widgets/Layout/SSpacer.h"
#include "Widgets/SOverlay.h"

#define LOCTEXT_NAMESPACE "UnitsCollectionWidget"

void FSUnitsCollectionWidget::Construct(const FArguments& InArgs)
{
	check(InArgs._RecoilPatternEditor.IsValid());
	RecoilPatternEditor = InArgs._RecoilPatternEditor;

	RegisterCommands();

	const auto textFont = FSlateFontInfo(FCoreStyle::GetDefaultFontStyle("Regular", 11));

	// clang-format off
	ChildSlot
	[
		SNew(SOverlay)
		+SOverlay::Slot()
		.HAlign(EHorizontalAlignment::HAlign_Fill)
		.VAlign(EVerticalAlignment::VAlign_Fill)
		[
			SAssignNew(BackgroundWidget, SUnitsCollectionBackgroundWidget)
			.Visibility(EVisibility::HitTestInvisible)
			
		]
		+SOverlay::Slot()
		.HAlign(EHorizontalAlignment::HAlign_Right)
		.VAlign(EVerticalAlignment::VAlign_Bottom)
		[
			SNew(SOverlay)
			+SOverlay::Slot()
			.HAlign(EHorizontalAlignment::HAlign_Fill)
			.VAlign(EVerticalAlignment::VAlign_Fill)
			[
				SNew(SBorder)
				.BorderImage( FEditorStyle::GetBrush( TEXT("Graph.TitleBackground") ) )
			]
			+SOverlay::Slot()
			.HAlign(EHorizontalAlignment::HAlign_Fill)
			.VAlign(EVerticalAlignment::VAlign_Fill)
			[
				SNew(SBorder)
			]
			+SOverlay::Slot()
			.HAlign(EHorizontalAlignment::HAlign_Fill)
			.VAlign(EVerticalAlignment::VAlign_Fill)
			.Padding(8.f)
			[
				SNew(SVerticalBox)
				+SVerticalBox::Slot()	//Units collection data
				.AutoHeight()
				[
					SNew(STextBlock)
					.Font(textFont)
					.Text_Lambda([&]()
					{
						return FText::FromString(FString::Printf(TEXT("Points: %d"), GetUnitsCollection()->GetUnitsNum()));
					})
				]
				+SVerticalBox::Slot()	//Debug info
				.AutoHeight()
				[
					GetDebugWidget()
				]
			]
		]
	];
	// clang-format on
}

int32 FSUnitsCollectionWidget::OnPaint(const FPaintArgs& Args, const FGeometry& AllottedGeometry, const FSlateRect& MyCullingRect, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId, const FWidgetStyle& InWidgetStyle, bool bParentEnabled) const
{
	if (!bInitializedViewOffset)
	{
		const auto mutableThis = const_cast<FSUnitsCollectionWidget*>(this);
		mutableThis->bInitializedViewOffset = true;

		mutableThis->ResetViewToOrigin();
	}

	SCompoundWidget::OnPaint(Args, AllottedGeometry, MyCullingRect, OutDrawElements, BaseLayerId + UnitsCollectionViewConstants::ELayerOffset::WidgetContent, InWidgetStyle, bParentEnabled);

	DrawUnitsCollection(AllottedGeometry, OutDrawElements, BaseLayerId);
	DrawGridLineNumbers(AllottedGeometry, OutDrawElements, BaseLayerId);

	if (WorkspaceSelectionDrag.IsSet() && WorkspaceSelectionDrag->IsDragging())
	{
		const FSlateRect selectionRect = WorkspaceSelectionDrag->GetRect();

		FSlateDrawElement::MakeBox(
		    OutDrawElements,
		    BaseLayerId + UnitsCollectionViewConstants::ELayerOffset::MouseSelection,
		    AllottedGeometry.ToPaintGeometry(selectionRect.GetTopLeft(), selectionRect.GetSize()),
		    FEditorStyle::GetBrush(TEXT("MarqueeSelection")));
	}

	return BaseLayerId;
}

FReply FSUnitsCollectionWidget::OnMouseButtonDown(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent)
{
	UnitsDrag.Reset();
	WorkspaceSelectionDrag.Reset();

	if (MouseEvent.GetEffectingButton() == EKeys::LeftMouseButton)
	{
		const auto unitId = FindUnitByHit(MyGeometry, MouseEvent);
		const auto& unitsSelection = GetUnitsSelection();
		if (unitId.IsValid())
		{
			UnitsDrag.Emplace(*GetUnitsCollection(), MyGeometry.AbsoluteToLocal(MouseEvent.GetScreenSpacePosition()), MouseEvent.GetEffectingButton(), unitId);
		}
		else
		{
			WorkspaceSelectionDrag = FWorkspaceSelectionDelayedDrag(MyGeometry.AbsoluteToLocal(MouseEvent.GetScreenSpacePosition()), MouseEvent.GetEffectingButton());
		}
	}
	else if (MouseEvent.GetEffectingButton() == EKeys::RightMouseButton)
	{
		WorkspaceViewDrag = FWorkspaceViewDelayedDrag(MyGeometry.AbsoluteToLocal(MouseEvent.GetScreenSpacePosition()), MouseEvent.GetEffectingButton());
	}

	return FReply::Handled();
}

FReply FSUnitsCollectionWidget::OnMouseButtonUp(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent)
{
	if (WorkspaceSelectionDrag.IsSet() && WorkspaceSelectionDrag->IsDragging())
	{
		WorkspaceSelectionDrag.Reset();
		return FReply::Handled();
	}

	if (WorkspaceViewDrag.IsSet() && WorkspaceViewDrag->IsDragging())
	{
		WorkspaceViewDrag.Reset();
		return FReply::Handled();
	}

	auto& unitsSelection = GetUnitsSelection();

	if (MouseEvent.GetEffectingButton() == EKeys::LeftMouseButton)
	{
		//If there was no drag, reset the selection
		if (!UnitsDrag.IsSet() || !UnitsDrag->IsDragging())
		{
			const auto unitId = FindUnitByHit(MyGeometry, MouseEvent);
			if (unitId.IsValid())
			{
				if (MouseEvent.IsControlDown())
				{
					if (unitsSelection.HasSelectionUnit(unitId))
					{
						unitsSelection.ClearSelection(unitId);
					}
					else
					{
						unitsSelection.AddSelection(unitId);
					}
				}
				else
				{
					unitsSelection.ClearAllSelection();
					unitsSelection.AddSelection(unitId);
				}
			}
			else
			{
				GetUnitsSelection().ClearAllSelection();
			}
		}
	}
	else if (MouseEvent.GetEffectingButton() == EKeys::RightMouseButton)
	{
		const auto unitId = FindUnitByHit(MyGeometry, MouseEvent);
		if (unitId.IsValid())
		{
			if (!unitsSelection.HasSelectionUnit(unitId))
			{
				unitsSelection.ClearAllSelection();
				unitsSelection.AddSelection(unitId);
			}
		}

		FSlateApplication::Get().PushMenu(
		    AsShared(),
		    FWidgetPath(),
		    GenerateContextMenu(),
		    FSlateApplication::Get().GetCursorPos(),
		    FPopupTransitionEffect(FPopupTransitionEffect::ContextMenu));
	}

	WorkspaceSelectionDrag.Reset();
	UnitsDrag.Reset();
	WorkspaceViewDrag.Reset();

	return FReply::Handled();
}

FReply FSUnitsCollectionWidget::OnMouseMove(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent)
{
	bool bWasUnitsDrag = false;

	if (UnitsDrag.IsSet())
	{
		const auto unitsCollection = GetUnitsCollection();
		auto& unitsSelection = GetUnitsSelection();

		if (UnitsDrag->AttemptDragStart(MouseEvent))
		{
			if (const auto unitPtr = unitsCollection->FindUnit(UnitsDrag->InitiatedDragUnitId))
			{
				if (!unitsSelection.HasSelectionUnit(unitPtr->Id))
				{
					unitsSelection.ClearAllSelection();
					unitsSelection.AddSelection(unitPtr->Id);
				}
			}
		}

		if (UnitsDrag->IsDragging() && unitsSelection.HasSelection())
		{
			enum class ESnappingType
			{
				None,
				Single, //Snap single point by snappingValue and by grid
				Multiple //Snap points only by snappingValue(without snap by grid)
			};

			const auto snapPoint = [](FVector2D& Point, float SnapValue) {
				//шаг 3. 7->6 8->6 9->9
				FVector2D moveSteps = Point / SnapValue;

				moveSteps.X = FMath::RoundToFloat(moveSteps.X);
				moveSteps.Y = FMath::RoundToFloat(moveSteps.Y);

				Point = moveSteps * SnapValue;
			};

			const float snapValue = GetRecoilPatternEditor()->UnitGridSnappingValue.Get(0.f);

			ESnappingType snappingType = ESnappingType::None;

			if (!FMath::IsNearlyZero(snapValue))
			{
				snappingType = unitsSelection.GetSelectedUnits().Num() == 1 ? ESnappingType::Single : ESnappingType::Multiple;
			}

			UnitsDrag->TotalRecoilDelta += LocalGeometryToRecoilAbsolute(MouseEvent.GetScreenSpacePosition()) - LocalGeometryToRecoilAbsolute(MouseEvent.GetLastScreenSpacePosition());

			auto recoilDesiredDelta = UnitsDrag->TotalRecoilDelta;

			if (snappingType != ESnappingType::None)
			{
				auto snappedRecoilDesiredDelta = recoilDesiredDelta;

				snapPoint(snappedRecoilDesiredDelta, snapValue);

				UnitsDrag->TotalRecoilDelta -= snappedRecoilDesiredDelta;

				if (snappingType == ESnappingType::Multiple)
				{
					recoilDesiredDelta = snappedRecoilDesiredDelta;
				}
			}
			else
			{
				UnitsDrag->TotalRecoilDelta = FVector2D::ZeroVector;
			}

			for (auto& unitId : unitsSelection.GetSelectedUnits())
			{
				auto& unit = unitsCollection->GetUnit(unitId);

				unit.AbsoluteOffset += recoilDesiredDelta;

				if (snappingType == ESnappingType::Single)
				{
					snapPoint(unit.AbsoluteOffset, snapValue);
				}
			}

			bWasUnitsDrag = true;
		}
	}

	if (!bWasUnitsDrag)
	{
		//Change view location
		if (WorkspaceViewDrag.IsSet() && (WorkspaceViewDrag->IsDragging() || WorkspaceViewDrag->AttemptDragStart(MouseEvent)))
		{
			BackgroundWidget->SetViewOffset(GetViewOffset() - MouseEvent.GetCursorDelta() / GetZoomAmount());
		}
		//Change mouse units selection
		else if (WorkspaceSelectionDrag.IsSet() && (WorkspaceSelectionDrag->IsDragging() || WorkspaceSelectionDrag->AttemptDragStart(MouseEvent)))
		{
			WorkspaceSelectionDrag->EndPosition = MyGeometry.AbsoluteToLocal(MouseEvent.GetScreenSpacePosition());

			const auto selectionRect = WorkspaceSelectionDrag->GetRect();

			TArray<FGuid> newSelectedUnits;

			for (const auto& unit : *GetUnitsCollection())
			{
				if (FSlateRect::DoRectanglesIntersect(selectionRect, GetUnitDrawLocation(unit)))
				{
					newSelectedUnits.Add(unit.Id);
				}
			}

			auto& unitsSelection = GetUnitsSelection();
			unitsSelection.ClearAllSelection();
			unitsSelection.AddSelection(newSelectedUnits);
		}
	}

	return SCompoundWidget::OnMouseMove(MyGeometry, MouseEvent);
}

FReply FSUnitsCollectionWidget::OnMouseWheel(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent)
{
	//Disable zoom when drag units, because it can brake dragging
	if (UnitsDrag.IsSet())
	{
		return FReply::Handled();
	}
	return BackgroundWidget->OnMouseWheel(MyGeometry, MouseEvent);
}

FReply FSUnitsCollectionWidget::OnKeyUp(const FGeometry& MyGeometry, const FKeyEvent& InKeyEvent)
{
	if (GetCommands()->ProcessCommandBindings(InKeyEvent))
	{
		return FReply::Handled();
	}

	return FReply::Unhandled();
}

void FSUnitsCollectionWidget::OnMouseLeave(const FPointerEvent& MouseEvent)
{
	SCompoundWidget::OnMouseLeave(MouseEvent);

	WorkspaceSelectionDrag.Reset();
}

FGuid FSUnitsCollectionWidget::FindUnitByHit(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent) const
{
	//TODO refactor this function

	FGuid resultUnitId;
	//UnitsCollectionEditor->GetUnitsCollection()
	using namespace UnitsCollectionViewConstants;
	// We artificially inflate the hit testing region for keys by a few pixels to make them easier to hit. The PointDrawInfo.ScreenSize specifies their drawn size,
	// so we need to inflate here when doing the actual hit testing. We subtract by half the extent to center it on the drawing.
	FVector2D HitTestSize = UnitDrawInfo::DrawSize; //+ FVector2D(4.f, 4.f);

	FVector2D MousePixel = MyGeometry.AbsoluteToLocal(MouseEvent.GetScreenSpacePosition());

	FSlateRect KeyRect = FSlateRect::FromPointAndExtent(MousePixel - (HitTestSize / 2.f), HitTestSize);

	const auto unitsCollection = GetUnitsCollection();
	for (int32 i = 0; i < unitsCollection->GetUnitsNum(); i++)
	{
		auto& recoilUnit = unitsCollection->GetUnitAt(i);
		auto unitDrawLocationInfo = GetUnitDrawInfo(recoilUnit);

		//Don't brake in if, because we need last unit in collection
		if (KeyRect.ContainsPoint(unitDrawLocationInfo.CenterLocation))
		{
			resultUnitId = unitsCollection->GetUnitAt(i).Id;
		}
	}

	return resultUnitId;
}

FSUnitsCollectionWidget::FUnitLocationDrawInfo FSUnitsCollectionWidget::GetUnitDrawInfo(const struct FRecoilUnit& Unit) const
{
	using namespace UnitsCollectionViewConstants;

	FUnitLocationDrawInfo drawInfo;

	drawInfo.CenterLocation = RecoilAbsoluteToLocalGeometry(Unit.AbsoluteOffset);
	drawInfo.TopLeftLocation = drawInfo.CenterLocation - UnitDrawInfo::DrawSize / 2.f;
	drawInfo.DrawSize = UnitDrawInfo::DrawSize;

	return drawInfo;
}

FSlateRect FSUnitsCollectionWidget::GetUnitDrawLocation(const FRecoilUnit& Unit) const
{
	using namespace UnitsCollectionViewConstants;

	const auto centerLocation = RecoilAbsoluteToLocalGeometry(Unit.AbsoluteOffset);
	return FSlateRect::FromPointAndExtent(centerLocation - UnitDrawInfo::DrawSize / 2.f, UnitDrawInfo::DrawSize);
}

void FSUnitsCollectionWidget::DrawGridLineNumbers(const FGeometry& AllottedGeometry, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId) const
{
	const FSlateRect safeRect(-50.f, -50.f, 10.f, 10.f);

	const TSharedRef<FSlateFontMeasure> fontMeasure = FSlateApplication::Get().GetRenderer()->GetFontMeasureService();

	const auto drawLineNumber = [&](int32 LineIndex, float AxisViewOffset, bool bXAxis) {
		const int32 gridDimensionStep = BackgroundWidget->GetGridDimensionStep();

		const int32 lineOffsetByAxis = FMath::FloorToInt(AxisViewOffset / RecoilUnitsScale / gridDimensionStep) * gridDimensionStep;
		
		const int32 lineNumber = LineIndex * gridDimensionStep + lineOffsetByAxis;

		const auto lineNumberCoords = lineNumber * RecoilUnitsScale;
		const FVector2D absoluteCoords = bXAxis ? FVector2D(lineNumberCoords, 0.f) : FVector2D(0.f, lineNumberCoords);

		FVector2D coords = BackgroundWidget->GraphCoordToPanelCoord(absoluteCoords);
		if (bXAxis)
		{
			coords.Y = 0.f;
		}
		else
		{
			coords.X = 0.f;
		}

		//Binding coordinates to the grid regardless of offst
		//coords.Y += realViewOffset.Y / RecoilUnitsScale;

		if (!safeRect.ContainsPoint(coords))
		{
			const FString labelText = FString::FromInt((bXAxis ? 1 : -1) * lineNumber);
			const FLinearColor labelColor = FLinearColor::White.CopyWithNewOpacity(0.65f);
			const FSlateFontInfo fontInfo = FCoreStyle::Get().GetFontStyle("ToolTip.LargerFont");

			const FVector2D labelTextSize = fontMeasure->Measure(labelText, fontInfo);

			if (bXAxis)
			{
				coords.X -= labelTextSize.X * 0.5;
			}
			else
			{
				coords.Y -= labelTextSize.Y * 0.5;
			}

			const auto paintGeometry = AllottedGeometry.ToPaintGeometry(coords, labelTextSize);

			FSlateDrawElement::MakeText(OutDrawElements,
			                            BaseLayerId + UnitsCollectionViewConstants::ELayerOffset::GridCoords,
			                            paintGeometry,
			                            labelText,
			                            fontInfo,
			                            ESlateDrawEffect::None,
			                            labelColor);
		}
	};

	const auto realViewOffset = BackgroundWidget->GetRealViewOffset();
	const int32 totalCoordsNumber = 300;

	for (int32 i = 0; i <= totalCoordsNumber; i++)
	{
		drawLineNumber(+i, realViewOffset.Y, false);
		drawLineNumber(-i, realViewOffset.Y, false);
		drawLineNumber(+i, realViewOffset.X, true);
		drawLineNumber(-i, realViewOffset.X, true);
	}
}

void FSUnitsCollectionWidget::DrawUnitsCollection(const FGeometry& AllottedGeometry, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId) const
{
	using namespace UnitsCollectionViewConstants;

	const auto unitsCollection = GetUnitsCollection();
	const auto recoilPattern = GetRecoilPatternEditor()->GetRecoilPattern();

	for (int32 i = 0; i < unitsCollection->GetUnitsNum(); i++)
	{
		auto& recoilUnit = unitsCollection->GetUnitAt(i);
		auto unitDrawLocationInfo = GetUnitDrawInfo(recoilUnit);

		const bool bIsSelectedUnit = GetUnitsSelection().HasSelectionUnit(recoilUnit.Id);

		const int32 layerId = BaseLayerId + (bIsSelectedUnit ? UnitsCollectionViewConstants::ELayerOffset::SelectedRecoilUnit : UnitsCollectionViewConstants::ELayerOffset::RecoilUnit);

		const FLinearColor unitColor = bIsSelectedUnit ? FLinearColor::Green : FLinearColor::White;

		FSlateDrawElement::MakeBox(
		    OutDrawElements,
		    layerId,
		    AllottedGeometry.ToPaintGeometry(unitDrawLocationInfo.TopLeftLocation, unitDrawLocationInfo.DrawSize),
		    FEditorStyle::GetBrush("Graph.VarNode.ShadowSelected"),
		    ESlateDrawEffect::None,
		    unitColor);

		FVector2D unitNumberDrawLocation = unitDrawLocationInfo.TopLeftLocation;
		unitNumberDrawLocation.X += unitDrawLocationInfo.DrawSize.X + 2.f;

		auto paintGeometry = AllottedGeometry.ToPaintGeometry(unitNumberDrawLocation, unitDrawLocationInfo.DrawSize);

		if (i != 0)
		{
			FSlateDrawElement::MakeLines(
			    OutDrawElements,
			    BaseLayerId + ELayerOffset::RecoilLines,
			    AllottedGeometry.ToPaintGeometry(),
			    {
			        GetUnitDrawInfo(unitsCollection->GetUnitAt(i - 1)).CenterLocation,
			        unitDrawLocationInfo.CenterLocation,
			    },
			    ESlateDrawEffect::None,
			    FLinearColor::White,
			    true,
			    2.f);
		}
	}
}

FVector2D FSUnitsCollectionWidget::GetUnitsDrawGeometrySize() const
{
	return BackgroundWidget->GetCachedGeometry().Size;
}

FRecoilPatternEditor* FSUnitsCollectionWidget::GetRecoilPatternEditor() const
{
	check(RecoilPatternEditor.IsValid());
	return RecoilPatternEditor.IsValid() ? RecoilPatternEditor.Pin().Get() : nullptr;
}

FVector2D FSUnitsCollectionWidget::RecoilAbsoluteToLocalGeometry(const FVector2D& RecoilLocation) const
{
	auto inversedRecoilLocation = RecoilLocation;
	inversedRecoilLocation.Y *= -1.f;
	const FVector2D coords = BackgroundWidget->GraphCoordToPanelCoord(inversedRecoilLocation * RecoilUnitsScale);

	return coords;
}

FVector2D FSUnitsCollectionWidget::LocalGeometryToRecoilAbsolute(const FVector2D& LocalGeometry) const
{
	FVector2D coords = BackgroundWidget->PanelCoordToGraphCoord(LocalGeometry) / RecoilUnitsScale;
	coords.Y *= -1.f;
	return coords;
}

URecoilUnitsCollection* FSUnitsCollectionWidget::GetUnitsCollection() const
{
	return GetRecoilPatternEditor()->GetUnitsCollection();
}

FUnitsCollectionSelection& FSUnitsCollectionWidget::GetUnitsSelection() const
{
	return GetRecoilPatternEditor()->GetUnitsSelection();
}

TSharedRef<FUICommandList> FSUnitsCollectionWidget::GetCommands() const
{
	return GetRecoilPatternEditor()->GetCommands();
}

void FSUnitsCollectionWidget::RegisterCommands()
{
	const auto& commands = FRecoilPatternEditorCommands::Get();

	GetCommands()->MapAction(
	    commands.ResetViewToOrigin,
	    FExecuteAction::CreateSP(this, &FSUnitsCollectionWidget::ResetViewToOrigin));

	GetCommands()->MapAction(
	    commands.ZoomToFit,
	    FExecuteAction::CreateSP(this, &FSUnitsCollectionWidget::ZoomToFit));
}

void FSUnitsCollectionWidget::ResetViewToOrigin()
{
	BackgroundWidget->SetViewOffset(-GetCachedGeometry().GetLocalSize() / 2.f / GetZoomAmount());
}

void FSUnitsCollectionWidget::ZoomToFit()
{
	//TODO in updates
}

TSharedRef<SWidget> FSUnitsCollectionWidget::GenerateContextMenu() const
{
	FMenuBuilder menuBuilder(true, GetCommands());

	menuBuilder.BeginSection("WorkSpace", FText::FromString(TEXT("Actions")));

	menuBuilder.AddMenuEntry(FRecoilPatternEditorCommands::Get().AddUnitUnderCursor, NAME_None);
	menuBuilder.AddMenuEntry(FRecoilPatternEditorCommands::Get().RemoveUnit, NAME_None);

	menuBuilder.AddSeparator();
	menuBuilder.AddMenuEntry(FRecoilPatternEditorCommands::Get().CopyUnits, NAME_None);
	menuBuilder.AddMenuEntry(FRecoilPatternEditorCommands::Get().PasteUnits, NAME_None);

	menuBuilder.EndSection();

	return menuBuilder.MakeWidget();
}

TSharedRef<SWidget> FSUnitsCollectionWidget::GetDebugWidget() const
{
	if (!bShowDebugInfo)
	{
		return SNullWidget::NullWidget;
	}

	// clang-format off
	return
		SNew(SVerticalBox)
			+SVerticalBox::Slot()
			.AutoHeight()
			[
				SNew(SSpacer)
				.Size(FVector2D(0.f, 5.f))
			]
			+SVerticalBox::Slot()	//Debug info
			.AutoHeight()
			[
				SNew(SBorder)
				[
					SNew(SVerticalBox)
					+SVerticalBox::Slot()
					[
						SNew(STextBlock)
						.Text_Lambda([&]()
						{
							return FText::FromString(FString::Printf(TEXT("View Offset: %s"), *GetViewOffset().ToString()));
						})
					]
					+SVerticalBox::Slot()
					[
						SNew(STextBlock)
						.Text_Lambda([&]()
						{
							return FText::FromString(FString::Printf(TEXT("Real View Offset: %s"), *BackgroundWidget->GetRealViewOffset().ToString()));
						})
					]
					+SVerticalBox::Slot()
					[
						SNew(STextBlock)
						.Text_Lambda([&]()
						{
							return FText::FromString(FString::Printf(TEXT("Widget size: %s"), *GetCachedGeometry().GetLocalSize().ToString()));
						})
					]
					+SVerticalBox::Slot()
					[
						SNew(STextBlock)
						.Text_Lambda([&]()
						{
							FString text = TEXT("Unit draw Location: ");
							const auto& unitsSelection = GetUnitsSelection();
							if(unitsSelection.HasSelection())
							{
								const auto unit = GetUnitsCollection()->GetUnit(unitsSelection.GetFirstSelectedUnit());
								text += GetUnitDrawInfo(unit).CenterLocation.ToString();
							}

							return FText::FromString(text);
						})
					]
				]
			];

	// clang-format on
}

float FSUnitsCollectionWidget::GetZoomAmount() const
{
	return BackgroundWidget->GetZoomAmount();
}

float FSUnitsCollectionWidget::GetRecoilUnitSpreadZoomAmount() const
{
	return GetZoomAmount() * 30.f;
}

FVector2D FSUnitsCollectionWidget::GetViewOffset() const
{
	return BackgroundWidget->GetViewOffset();
}

#undef LOCTEXT_NAMESPACE
