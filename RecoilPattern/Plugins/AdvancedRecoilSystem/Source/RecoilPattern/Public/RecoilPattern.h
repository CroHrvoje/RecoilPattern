// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "UObject/Object.h"

#include "RecoilPattern.generated.h"

class URecoilPatternModifier;

UCLASS(BlueprintType)
class RECOILPATTERN_API URecoilPattern : public UObject
{
	GENERATED_BODY()
public:
	URecoilPattern();

public:
	UPROPERTY()
	class URecoilUnitsCollection* RecoilUnitsCollection;
};
