// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "RecoilPattern.h"

#include "RecoilUnitsCollection.h"

URecoilPattern::URecoilPattern()
{
	RecoilUnitsCollection = NewObject<URecoilUnitsCollection>(this, "RecoilUnitsCollection", RF_Public | RF_Transactional);
}