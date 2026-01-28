// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "SNodePanel.h"

struct FUnitsCollectionZoomLevelEntry
{
public:
	FUnitsCollectionZoomLevelEntry(float InZoomAmount, int32 InDimensionStep, const FText& InDisplayText)
	    : DisplayText(FText::Format(NSLOCTEXT("UnitsCollectionZoom", "Zoom", "Zoom {0}"), InDisplayText))
	    , ZoomAmount(InZoomAmount)
	    , DimensionStep(InDimensionStep)
	{
	}

public:
	FText DisplayText;
	float ZoomAmount;
	int32 DimensionStep;
};

struct FUnitsCollectionFixedZoomLevelsContainer : public FZoomLevelsContainer
{
	FUnitsCollectionFixedZoomLevelsContainer();

	virtual float GetZoomAmount(int32 InZoomLevel) const override;
	virtual int32 GetNearestZoomLevel(float InZoomAmount) const override;
	virtual FText GetZoomText(int32 InZoomLevel) const override;
	virtual int32 GetNumZoomLevels() const override;
	virtual int32 GetDefaultZoomLevel() const override;
	virtual EGraphRenderingLOD::Type GetLOD(int32 InZoomLevel) const override;

	int32 GetInitialZoomLevel() const;
	int32 GetGridDimensionStep(int32 InZoomLevel) const;
	TArray<FUnitsCollectionZoomLevelEntry> GetZoomLevels() const;

private:
	TArray<FUnitsCollectionZoomLevelEntry> ZoomLevels;
	int32 DefaultZoomLevel;
	int32 InitialZoomLevel;
};

class SUnitsCollectionBackgroundWidget : public SNodePanel
{
public:
	SLATE_BEGIN_ARGS(SUnitsCollectionBackgroundWidget)

	{
	}

	SLATE_END_ARGS()

	void Construct(const FArguments& InArgs);

	virtual int32 OnPaint(const FPaintArgs& Args, const FGeometry& AllottedGeometry, const FSlateRect& MyCullingRect, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId, const FWidgetStyle& InWidgetStyle, bool bParentEnabled) const override;

	using SNodePanel::GraphCoordToPanelCoord;
	using SNodePanel::PanelCoordToGraphCoord;
	using SNodePanel::ScrollToLocation;

	void SetViewOffset(FVector2D Value);

	FVector2D GetRealViewOffset() const;

	void SetZoomLevel(int32 NewZoomLevel);

	int32 GetGridDimensionStep() const;

private:
};
