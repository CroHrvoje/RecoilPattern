// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "UnitsCollectionSelection.h"

#include "Algo/Copy.h"

void FUnitsCollectionSelection::AddSelection(const FGuid& UnitId)
{
	if (!SelectedUnits.Contains(UnitId))
	{
		SelectedUnits.Add(UnitId);
		OnSelectionUnitChangedDelegate.Broadcast();
	}
}

void FUnitsCollectionSelection::AddSelection(const TArray<FGuid>& UnitsArray)
{
	const int32 oldSelectedNum = SelectedUnits.Num();

	Algo::CopyIf(UnitsArray, SelectedUnits, [&](const FGuid& UnitId) {
		return !HasSelectionUnit(UnitId);
	});

	if (oldSelectedNum != SelectedUnits.Num())
	{
		OnSelectionUnitChangedDelegate.Broadcast();
	}
}

void FUnitsCollectionSelection::ClearSelection(const FGuid& UnitId)
{
	if (SelectedUnits.Remove(UnitId) > 0)
	{
		OnSelectionUnitChangedDelegate.Broadcast();
	}
}

void FUnitsCollectionSelection::ClearAllSelection()
{
	if (SelectedUnits.Num() > 0)
	{
		SelectedUnits.Empty();
		OnSelectionUnitChangedDelegate.Broadcast();
	}
}

const TArray<FGuid>& FUnitsCollectionSelection::GetSelectedUnits() const
{
	return SelectedUnits;
}

FGuid FUnitsCollectionSelection::GetFirstSelectedUnit() const
{
	return SelectedUnits.Num() > 0 ? SelectedUnits[0] : FGuid();
}

bool FUnitsCollectionSelection::HasSelection() const
{
	return SelectedUnits.Num() > 0;
}

bool FUnitsCollectionSelection::HasSelectionUnit(const FGuid& UnitId) const
{
	return SelectedUnits.Contains(UnitId);
}
