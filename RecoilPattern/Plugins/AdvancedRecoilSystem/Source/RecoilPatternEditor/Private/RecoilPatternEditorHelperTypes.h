// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "RecoilUnitsCollection.h"

#include "RecoilPatternEditorHelperTypes.generated.h"

USTRUCT()
struct FUnitsClipboardBuffer
{
	GENERATED_BODY()
public:
	bool ImportFromString(const FString& ImportString)
	{
		FStringOutputDevice errors;
		FUnitsClipboardBuffer::StaticStruct()->ImportText(*ImportString, this, nullptr, 0, &errors, FUnitsClipboardBuffer::StaticStruct()->GetName(), true);

		return errors.IsEmpty();
	}

public:
	UPROPERTY()
	TArray<FRecoilUnit> Units;
};

class FRPStructOnScope : public FStructOnScope
{
public:
	using FStructOnScope::FStructOnScope;

	void SetStructMemory(uint8* NewData)
	{
		SampleStructMemory = NewData;
	}
};
