// Copyright 2024 Hrvoje Jurkovic. All Rights Reserved.

#pragma once

#include "UObject/Object.h"
#include "RecoilUnitsCollection.generated.h"

/**
*	Base recoil pattern unit
*	Stores data for shot
*/
USTRUCT(BlueprintType)
struct RECOILPATTERN_API FRecoilUnit
{
	GENERATED_BODY()
public:
	FRecoilUnit() = default;
	explicit FRecoilUnit(FVector2D InAbsoluteOffset)
	    : AbsoluteOffset(InAbsoluteOffset) {}

public:
	
	UPROPERTY(EditAnywhere, Category = "Settings")
	FVector2D AbsoluteOffset = FVector2D::ZeroVector;

	UPROPERTY(BlueprintReadOnly, Category = "Settings")
	FGuid Id;
};

/**
*	Collection of RecoilUnit for all shots
*/
UCLASS()
class RECOILPATTERN_API URecoilUnitsCollection : public UObject
{
	GENERATED_BODY()

	DECLARE_MULTICAST_DELEGATE(FOnUnitsCollectionChangedDelegate);

	DECLARE_MULTICAST_DELEGATE_OneParam(FOnUnitChangedDelegate, const FGuid& /*UnitId*/);

public:
	/*
	 * Added new unit to the end of the collection
	 */
	UFUNCTION(Category = "Recoil Units Collection")
	FGuid AddUnit(const FRecoilUnit& Unit);

	/*
	 * Added new unit to the position
	 */
	UFUNCTION(Category = "Recoil Units Collection")
	FGuid InsertUnit(const FRecoilUnit& Unit, int32 Index);

	/*
	* Remove unit from the collection by index
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	void RemoveAt(int32 Index);

	/*
	* Remove unit from the collection by Id
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	void RemoveById(const FGuid& Id);

	/*
	* Remove all units from the collection
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	void RemoveAll();

	FRecoilUnit& operator[](int32 Index);
	const FRecoilUnit& operator[](int32 Index) const;

	/*
	* Return unit from the collection by index(i.e. shot number). Return empty unit if not found
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	FRecoilUnit& GetUnitAt(int32 Index);
	const FRecoilUnit& GetUnitAt(int32 Index) const;

	/*
	* Return unit from the collection by Id. Return empty unit if not found
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	FRecoilUnit& GetUnit(const FGuid& Id);
	const FRecoilUnit& GetUnit(const FGuid& Id) const;

	/*
	* Find unit from the collection by Id
	*/
	FRecoilUnit* FindUnit(const FGuid& Id);
	const FRecoilUnit* FindUnit(const FGuid& Id) const;

	/*
	* Find the first unit from the collection(i.e. unit for first shot)
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	const FRecoilUnit& GetFirstUnit() const;

	/*
	* Find the last unit from the collection
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	const FRecoilUnit& GetLastUnit() const;

	/*
	* Return true if passed unit index is valid
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	bool IsValidIndex(int32 Index) const;

	/*
	* Return true if collection has no units
	*/
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	bool IsEmpty() const;

	/*
	 * Return size of collection
	 */
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	int32 GetUnitsNum() const;

	/*
	 * Sort units according @RecoilUnitsArrangeRules.
	 * It called if @bAutoReArrangeUnits is true and when any units added or removed from the collection.
	 */
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	void ReArrangeUnits();

	/*
	 * Convert units collection to array
	 */
	UFUNCTION(BlueprintCallable, Category = "Recoil Units Collection")
	const TArray<FRecoilUnit>& ToArray() const;

public:
	FOnUnitChangedDelegate OnUnitAddedDelegate;
	FOnUnitChangedDelegate OnUnitRemovedDelegate;

protected:
	virtual bool ReArrangeUnitsImpl();

	void OnRemovedUnits(const TArray<FGuid>& RemovedIds);

protected:
	UPROPERTY()
	TArray<FRecoilUnit> Data;

private:
	/**
	 * DO NOT USE DIRECTLY
	 * STL-like iterators to enable range-based for loop support.
	 */

	FORCEINLINE friend TArray<FRecoilUnit>::TConstIterator begin(const URecoilUnitsCollection& Array) { return Array.Data.CreateConstIterator(); }
	FORCEINLINE friend TArray<FRecoilUnit>::TConstIterator end(const URecoilUnitsCollection& Array) { return TArray<FRecoilUnit>::TConstIterator(Array.Data, Array.Data.Num()); }

	FORCEINLINE friend TArray<FRecoilUnit>::TIterator begin(URecoilUnitsCollection& Array) { return Array.Data.CreateIterator(); }
	FORCEINLINE friend TArray<FRecoilUnit>::TIterator end(URecoilUnitsCollection& Array) { return TArray<FRecoilUnit>::TIterator(Array.Data, Array.Data.Num()); }

public:
	FORCEINLINE auto begin() const { return Data.CreateConstIterator(); }
	FORCEINLINE auto end() const { return TArray<FRecoilUnit>::TConstIterator(Data, Data.Num()); }
	//
	FORCEINLINE auto begin() { return Data.CreateIterator(); }
	FORCEINLINE auto end() { return TArray<FRecoilUnit>::TIterator(Data, Data.Num()); }
};
