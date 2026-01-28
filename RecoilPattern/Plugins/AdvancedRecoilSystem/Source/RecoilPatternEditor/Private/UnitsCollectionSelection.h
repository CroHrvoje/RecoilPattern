// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"

class FUnitsCollectionSelection
{
public:
	DECLARE_MULTICAST_DELEGATE(FOnSelectionUnitChangedDelegate);

public:
	void AddSelection(const FGuid& UnitId);
	void AddSelection(const TArray<FGuid>& UnitsArray);

	void ClearSelection(const FGuid& UnitId);
	void ClearAllSelection();

	const TArray<FGuid>& GetSelectedUnits() const;
	FGuid GetFirstSelectedUnit() const;
	bool HasSelection() const;
	bool HasSelectionUnit(const FGuid& UnitId) const;

public:
	FOnSelectionUnitChangedDelegate OnSelectionUnitChangedDelegate;

private:
	TArray<FGuid> SelectedUnits;
};
