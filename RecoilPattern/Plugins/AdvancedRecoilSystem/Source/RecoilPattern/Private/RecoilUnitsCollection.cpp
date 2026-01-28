// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "RecoilUnitsCollection.h"

#include "Algo/Find.h"
#include "Algo/IsSorted.h"
#include "Algo/Transform.h"

FGuid URecoilUnitsCollection::AddUnit(const FRecoilUnit& Unit)
{
	return InsertUnit(Unit, Data.Num());
}

FGuid URecoilUnitsCollection::InsertUnit(const FRecoilUnit& Unit, int32 Index)
{
#if WITH_EDITOR
	Modify();
#endif

	const auto unitId = FGuid::NewGuid();
	{
		//after rearrange @addedUnit maybe set to other unit
		auto& addedUnit = Data.Insert_GetRef(Unit, Index);
		addedUnit.Id = unitId;

		ReArrangeUnitsImpl();
	}

	OnUnitAddedDelegate.Broadcast(unitId);

	return unitId;
}

void URecoilUnitsCollection::RemoveAt(int32 Index)
{
#if WITH_EDITOR
	Modify();
#endif

	const auto unitId = Data[Index].Id;
	Data.RemoveAt(Index);

	OnRemovedUnits({ unitId });
}

void URecoilUnitsCollection::RemoveById(const FGuid& Id)
{
#if WITH_EDITOR
	Modify();
#endif

	TArray<FGuid> removedIds;

	Data.RemoveAll([Id, &removedIds](const FRecoilUnit& Unit) {
		if (Unit.Id == Id)
		{
			removedIds.Add(Unit.Id);
			return true;
		}
		return false;
	});

	OnRemovedUnits(removedIds);
}

void URecoilUnitsCollection::RemoveAll()
{
#if WITH_EDITOR
	Modify();
#endif

	if (Data.Num() != 0)
	{
		TArray<FGuid> removedIds;
		Algo::Transform(Data, removedIds, [](const FRecoilUnit& Unit) {
			return Unit.Id;
		});

		Data.Empty();
		OnRemovedUnits(removedIds);
	}
}

FRecoilUnit& URecoilUnitsCollection::operator[](int32 Index)
{
	return GetUnitAt(Index);
}

const FRecoilUnit& URecoilUnitsCollection::operator[](int32 Index) const
{
	return GetUnitAt(Index);
}

FRecoilUnit& URecoilUnitsCollection::GetUnitAt(int32 Index)
{
	static FRecoilUnit defaultRecoilUnit;

	if (Data.IsValidIndex(Index))
	{
		return Data[Index];
	}

	return defaultRecoilUnit;
}

const FRecoilUnit& URecoilUnitsCollection::GetUnitAt(int32 Index) const
{
	return const_cast<URecoilUnitsCollection*>(this)->GetUnitAt(Index);
}

FRecoilUnit& URecoilUnitsCollection::GetUnit(const FGuid& Id)
{
	static FRecoilUnit defaultRecoilUnit;

	const auto unitPtr = FindUnit(Id);
	return unitPtr != nullptr ? *unitPtr : defaultRecoilUnit;
}

const FRecoilUnit& URecoilUnitsCollection::GetUnit(const FGuid& Id) const
{
	return const_cast<URecoilUnitsCollection*>(this)->GetUnit(Id);
}

FRecoilUnit* URecoilUnitsCollection::FindUnit(const FGuid& Id)
{
	return Algo::FindBy(Data, Id, &FRecoilUnit::Id);
}

const FRecoilUnit* URecoilUnitsCollection::FindUnit(const FGuid& Id) const
{
	return const_cast<URecoilUnitsCollection*>(this)->FindUnit(Id);
}

const FRecoilUnit& URecoilUnitsCollection::GetFirstUnit() const
{
	return GetUnitAt(0);
}

const FRecoilUnit& URecoilUnitsCollection::GetLastUnit() const
{
	return GetUnitAt(Data.Num() - 1);
}

bool URecoilUnitsCollection::IsValidIndex(int32 Index) const
{
	return Data.IsValidIndex(Index);
}

bool URecoilUnitsCollection::IsEmpty() const
{
	return Data.Num() == 0;
}

int32 URecoilUnitsCollection::GetUnitsNum() const
{
	return Data.Num();
}

void URecoilUnitsCollection::ReArrangeUnits()
{
	ReArrangeUnitsImpl();
}

const TArray<FRecoilUnit>& URecoilUnitsCollection::ToArray() const
{
	return Data;
}

bool URecoilUnitsCollection::ReArrangeUnitsImpl()
{
	const auto sortPred = [&](const FRecoilUnit& Lhs, const FRecoilUnit& Rhs) {
		return Lhs.AbsoluteOffset.Y <= Rhs.AbsoluteOffset.Y;
	};

#if WITH_EDITOR
	const bool bIsSorted = AlgoImpl::IsSortedBy(GetData(Data), GetNum(Data), FIdentityFunctor(), [&](const FRecoilUnit& Lhs, const FRecoilUnit& Rhs) {
		return sortPred(Lhs, Rhs);
	});

	if (!bIsSorted)
	{
		Modify();
	}
#endif

	Data.StableSort(sortPred);

	for (int32 i = 0; i < Data.Num(); i++)
	{
		auto& unit = Data[i];

		const bool bDuplicateId = Data.ContainsByPredicate([&](const FRecoilUnit& OtherUnit) {
			return &unit != &OtherUnit && unit.Id == OtherUnit.Id;
		});
		if (!unit.Id.IsValid() || bDuplicateId)
		{
			unit.Id = FGuid::NewGuid();
		}
	}

	return true;
}

void URecoilUnitsCollection::OnRemovedUnits(const TArray<FGuid>& RemovedIds)
{
	if (RemovedIds.Num() > 0)
	{
		ReArrangeUnitsImpl();

		for (const auto& id : RemovedIds)
		{
			OnUnitRemovedDelegate.Broadcast(id);
		}
	}
}
