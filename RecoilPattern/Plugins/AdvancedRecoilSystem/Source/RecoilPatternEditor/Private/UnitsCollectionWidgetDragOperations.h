// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Framework/DelayedDrag.h"
#include "RecoilUnitsCollection.h"
#include "ScopedTransaction.h"

class URecoilUnitsCollection;

class FUnitsDelayedDrag : public FDelayedDrag
{
public:
	FUnitsDelayedDrag(class URecoilUnitsCollection& UnitsCollection, FVector2D InInitialPosition, FKey InEffectiveKey, FGuid InInitiatedDragUnitId)
	    : FDelayedDrag(InInitialPosition, InEffectiveKey)
	    , InitiatedDragUnitId(InInitiatedDragUnitId)
	    , UnitsCollection(UnitsCollection)
	{
		TriggerDistance = 0.f;
		CachedRecoilUnits = UnitsCollection.ToArray();
	}

	~FUnitsDelayedDrag()
	{
		const auto unitsCollectionFromArray = [this](const TArray<FRecoilUnit>& UnitsArray) {
			for (auto& unit : UnitsArray)
			{
				if (unit.AbsoluteOffset.Y >= 0.f)
				{
					UnitsCollection.GetUnit(unit.Id).AbsoluteOffset = unit.AbsoluteOffset;
				}
			}
		};
		const TArray<FRecoilUnit> newUnits = UnitsCollection.ToArray();

		unitsCollectionFromArray(CachedRecoilUnits);

		FScopedTransaction Transaction(NSLOCTEXT("UnitsDelayedDrag", "DragOperation", "Move recoil units"));
		UnitsCollection.Modify();

		unitsCollectionFromArray(newUnits);
	}

public:
	FVector2D TotalRecoilDelta = FVector2D::ZeroVector;

	FGuid InitiatedDragUnitId;
	TArray<FRecoilUnit> CachedRecoilUnits;
	URecoilUnitsCollection& UnitsCollection;
};

class FWorkspaceViewDelayedDrag : public FDelayedDrag
{
public:
	FWorkspaceViewDelayedDrag(FVector2D InInitialPosition, FKey InEffectiveKey)
	    : FDelayedDrag(InInitialPosition, InEffectiveKey)

	{
		//TriggerDistance = 0.f;
	}
};

class FWorkspaceSelectionDelayedDrag : public FDelayedDrag
{
public:
	FWorkspaceSelectionDelayedDrag(FVector2D InInitialPosition, FKey InEffectiveKey)
	    : FDelayedDrag(InInitialPosition, InEffectiveKey)
	    , EndPosition(InInitialPosition)

	{
		TriggerDistance = 0.f;
	}

	FSlateRect GetRect() const
	{
		const auto localInitial = GetInitialPosition();
		const auto localEnd = EndPosition;

		const float top = FMath::Min(localInitial.Y, localEnd.Y);
		const float bottom = FMath::Max(localInitial.Y, localEnd.Y);

		const float left = FMath::Min(localInitial.X, localEnd.X);
		const float right = FMath::Max(localInitial.X, localEnd.X);

		return FSlateRect(left, top, right, bottom);
	}

public:
	FVector2D EndPosition = FVector2D::ZeroVector;
};