// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "UnitsCollectionWidgetDragOperations.h"
#include "Widgets/SCompoundWidget.h"

class FRecoilPatternEditor;
class URecoilUnitsCollection;

class SUnitsCollectionBackgroundWidget;

namespace UnitsCollectionViewConstants
{
namespace ELayerOffset
{
enum Type
{
	RecoilLines = 89000,
	RecoilUnit = 90000,
	SelectedRecoilUnit = 90001,
	GridCoords = 91000,
	MouseSelection = 100000,
	Test = 20000,
	WidgetContent = 50000,
};
}

namespace UnitDrawInfo
{
const FVector2D DrawSize = FVector2D(24.f, 24.f);
}; // namespace UnitDrawInfo
} // namespace UnitsCollectionViewConstants

//Main ref the SInteractiveCurveEditorView
class FSUnitsCollectionWidget : public SCompoundWidget
{
	struct FUnitLocationDrawInfo
	{
		FVector2D TopLeftLocation = FVector2D::ZeroVector;
		FVector2D CenterLocation = FVector2D::ZeroVector;
		FVector2D DrawSize = FVector2D::ZeroVector;
	};

public:
	SLATE_BEGIN_ARGS(FSUnitsCollectionWidget)

	{
	}

	SLATE_ARGUMENT(TSharedPtr<FRecoilPatternEditor>, RecoilPatternEditor)
	SLATE_END_ARGS()

	void Construct(const FArguments& InArgs);

	/*
	 * GraphCoordToPanelCoord
	 * PanelRectToGraphRect
	 * 	bool ScrollToLocation(const FGeometry& MyGeometry, FVector2D DesiredCenterPosition, const float InDeltaTime);
	 */

	//~ Begin SWidget Interface
	virtual int32 OnPaint(const FPaintArgs& Args, const FGeometry& AllottedGeometry, const FSlateRect& MyCullingRect, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId, const FWidgetStyle& InWidgetStyle, bool bParentEnabled) const override;

	virtual bool SupportsKeyboardFocus() const override { return true; }

	virtual FReply OnMouseButtonDown(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent) override;
	virtual FReply OnMouseButtonUp(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent) override;

	virtual FReply OnMouseMove(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent) override;
	virtual FReply OnMouseWheel(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent) override;

	virtual FReply OnKeyUp(const FGeometry& MyGeometry, const FKeyEvent& InKeyEvent) override;

	virtual void OnMouseLeave(const FPointerEvent& MouseEvent) override;
	//~ End SWidget Interface

	FVector2D RecoilAbsoluteToLocalGeometry(const FVector2D& RecoilLocation) const;
	FVector2D LocalGeometryToRecoilAbsolute(const FVector2D& LocalGeometry) const;

private:
	//TODO maybe replace args to FVector2D MousePixel
	FGuid FindUnitByHit(const FGeometry& MyGeometry, const FPointerEvent& MouseEvent) const;

	FUnitLocationDrawInfo GetUnitDrawInfo(const struct FRecoilUnit& Unit) const;
	FSlateRect GetUnitDrawLocation(const struct FRecoilUnit& Unit) const;

	void DrawGridLineNumbers(const FGeometry& AllottedGeometry, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId) const;
	void DrawUnitsCollection(const FGeometry& AllottedGeometry, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId) const;

	FVector2D GetUnitsDrawGeometrySize() const;

	FRecoilPatternEditor* GetRecoilPatternEditor() const;
	URecoilUnitsCollection* GetUnitsCollection() const;
	class FUnitsCollectionSelection& GetUnitsSelection() const;
	TSharedRef<class FUICommandList> GetCommands() const;

	void RegisterCommands();

	void ResetViewToOrigin();
	void ZoomToFit();

	TSharedRef<SWidget> GenerateContextMenu() const;

	TSharedRef<SWidget> GetDebugWidget() const;

	float GetZoomAmount() const;
	float GetRecoilUnitSpreadZoomAmount() const;

	FVector2D GetViewOffset() const;

private:
	TWeakPtr<FRecoilPatternEditor> RecoilPatternEditor;

	TSharedPtr<SUnitsCollectionBackgroundWidget> BackgroundWidget;

	const float RecoilUnitsScale = 16.f;

	bool bInitializedViewOffset = false;

	bool bShowDebugInfo = false;

	TOptional<FUnitsDelayedDrag> UnitsDrag;
	TOptional<FWorkspaceSelectionDelayedDrag> WorkspaceSelectionDrag;
	TOptional<FWorkspaceViewDelayedDrag> WorkspaceViewDrag;
};
