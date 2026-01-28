// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "SUnitsCollectionBackgroundWidget.h"

#include "Settings/EditorStyleSettings.h"

FUnitsCollectionFixedZoomLevelsContainer::FUnitsCollectionFixedZoomLevelsContainer()
{
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(0.500f, 10, FText::FromString(TEXT("+3"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(0.750f, 3, FText::FromString(TEXT("+5"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(1.000f, 2, FText::FromString(TEXT("-6"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(1.250f, 2, FText::FromString(TEXT("-6"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(1.500f, 2, FText::FromString(TEXT("+3"))));
	InitialZoomLevel = ZoomLevels.Num() - 1;
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(1.500f, 2, FText::FromString(TEXT("+3"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(1.750f, 2, FText::FromString(TEXT("+5"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(2.000f, 1, FText::FromString(TEXT("+7"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(2.250f, 1, FText::FromString(TEXT("-6"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(2.500f, 1, FText::FromString(TEXT("+3"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(2.750f, 1, FText::FromString(TEXT("+5"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(3.000f, 1, FText::FromString(TEXT("+7"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(3.250f, 1, FText::FromString(TEXT("-6"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(3.500f, 1, FText::FromString(TEXT("+3"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(3.750f, 1, FText::FromString(TEXT("+6"))));
	ZoomLevels.Add(FUnitsCollectionZoomLevelEntry(4.000f, 1, FText::FromString(TEXT("+7"))));
	DefaultZoomLevel = ZoomLevels.Num() - 1;
}

float FUnitsCollectionFixedZoomLevelsContainer::GetZoomAmount(int32 InZoomLevel) const
{
	checkSlow(ZoomLevels.IsValidIndex(InZoomLevel));
	return ZoomLevels[InZoomLevel].ZoomAmount;
}

int32 FUnitsCollectionFixedZoomLevelsContainer::GetNearestZoomLevel(float InZoomAmount) const
{
	for (int32 ZoomLevelIndex = 0; ZoomLevelIndex < GetNumZoomLevels(); ++ZoomLevelIndex)
	{
		if (InZoomAmount <= GetZoomAmount(ZoomLevelIndex))
		{
			return ZoomLevelIndex;
		}
	}

	return GetDefaultZoomLevel();
}

FText FUnitsCollectionFixedZoomLevelsContainer::GetZoomText(int32 InZoomLevel) const
{
	checkSlow(ZoomLevels.IsValidIndex(InZoomLevel));
	return ZoomLevels[InZoomLevel].DisplayText;
}

int32 FUnitsCollectionFixedZoomLevelsContainer::GetNumZoomLevels() const
{
	return ZoomLevels.Num();
}

int32 FUnitsCollectionFixedZoomLevelsContainer::GetDefaultZoomLevel() const
{
	return DefaultZoomLevel;
}

EGraphRenderingLOD::Type FUnitsCollectionFixedZoomLevelsContainer::GetLOD(int32 InZoomLevel) const
{
	return EGraphRenderingLOD::FullyZoomedIn;
}

int32 FUnitsCollectionFixedZoomLevelsContainer::GetInitialZoomLevel() const
{
	return InitialZoomLevel;
}

int32 FUnitsCollectionFixedZoomLevelsContainer::GetGridDimensionStep(int32 InZoomLevel) const
{
	checkSlow(ZoomLevels.IsValidIndex(InZoomLevel));
	return ZoomLevels[InZoomLevel].DimensionStep;
}

TArray<FUnitsCollectionZoomLevelEntry> FUnitsCollectionFixedZoomLevelsContainer::GetZoomLevels() const
{
	return ZoomLevels;
}

void SUnitsCollectionBackgroundWidget::Construct(const FArguments& InArgs)
{
	const auto rtZoomLevels = new FUnitsCollectionFixedZoomLevelsContainer();
	ZoomLevels.Reset(rtZoomLevels);

	SNodePanel::Construct();

	ZoomLevel = rtZoomLevels->GetInitialZoomLevel();
}

int32 SUnitsCollectionBackgroundWidget::OnPaint(const FPaintArgs& Args, const FGeometry& AllottedGeometry, const FSlateRect& MyCullingRect, FSlateWindowElementList& OutDrawElements, int32 BaseLayerId, const FWidgetStyle& InWidgetStyle, bool bParentEnabled) const
{
	int32 resultLayer = SNodePanel::OnPaint(Args, AllottedGeometry, MyCullingRect, OutDrawElements, BaseLayerId, InWidgetStyle, bParentEnabled);

	const FSlateBrush* defaultBackground = FEditorStyle::GetBrush(TEXT("Graph.Panel.SolidBackground"));
	const FSlateBrush* customBackground = &GetDefault<UEditorStyleSettings>()->GraphBackgroundBrush;
	const FSlateBrush* backgroundImage = customBackground->HasUObject() ? customBackground : defaultBackground;

	PaintBackgroundAsLines(backgroundImage, AllottedGeometry, MyCullingRect, OutDrawElements, resultLayer);

	return resultLayer;
}

void SUnitsCollectionBackgroundWidget::SetViewOffset(FVector2D Value)
{
	ViewOffset = Value;
}

FVector2D SUnitsCollectionBackgroundWidget::GetRealViewOffset() const
{
	return GetViewOffset() * GetZoomAmount() + GetCachedGeometry().GetLocalSize() / 2.f;
}

void SUnitsCollectionBackgroundWidget::SetZoomLevel(int32 NewZoomLevel)
{
	ChangeZoomLevel(NewZoomLevel - ZoomLevel, GetCachedGeometry().GetLocalSize() / 2.f, true);
}

int32 SUnitsCollectionBackgroundWidget::GetGridDimensionStep() const
{
	const auto rtZoomLevels = static_cast<FUnitsCollectionFixedZoomLevelsContainer*>(ZoomLevels.Get());
	return rtZoomLevels->GetGridDimensionStep(rtZoomLevels->GetNearestZoomLevel(GetZoomAmount()));
}
