// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Factories/Factory.h"
#include "UObject/ObjectMacros.h"

#include "RecoilPatternFactory.generated.h"

UCLASS(hidecategories = Object)
class URecoilPatternFactory : public UFactory
{
	GENERATED_BODY()
public:
	URecoilPatternFactory();
	int32 NumBullets;

	//~ Begin UFactory Interface
	virtual bool ConfigureProperties() override;
	virtual UObject* FactoryCreateNew(UClass* Class, UObject* InParent, FName Name, EObjectFlags Flags, UObject* Context, FFeedbackContext* Warn) override;
	virtual FText GetToolTip() const;
	//~ Begin UFactory Interface
};
