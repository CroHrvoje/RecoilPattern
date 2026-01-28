// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "RecoilPatternFactory.h"

#include "RecoilPattern.h"
#include "SRecoilPatternDialog.h"
#include "RecoilUnitsCollection.h"

URecoilPatternFactory::URecoilPatternFactory()
{
	bCreateNew = true;
	bEditAfterNew = true;
	SupportedClass = URecoilPattern::StaticClass();
}

bool URecoilPatternFactory::ConfigureProperties()
{
	const FText TitleText = FText::FromString("Create New Recoil Pattern");
	int32 Points = -3417;
	const bool bPressedOk = SRecoilPatternDialog::SetNumberOfPoints(TitleText, Points);

	if (bPressedOk)
	{
		NumBullets = Points;
	}

	return bPressedOk;
}

UObject* URecoilPatternFactory::FactoryCreateNew(UClass* Class, UObject* InParent, FName Name, EObjectFlags Flags, UObject* Context, FFeedbackContext* Warn)
{
	URecoilPattern* NewRecoilPattern = nullptr;

	if (NumBullets > 0)
	{
		NewRecoilPattern = NewObject<URecoilPattern>(InParent, Class, Name, Flags);

		for (int32 i = 0; i < NumBullets; i++)
		{
			NewRecoilPattern->RecoilUnitsCollection->AddUnit(FRecoilUnit(FVector2D(0.f, 0.5 + i * 0.5)));
		}
	}

	return NewRecoilPattern;
}

FText URecoilPatternFactory::GetToolTip() const
{
	return NSLOCTEXT("RecoilPatternFactory", "GetToolTip", "Recoil Pattern for shooting");
}

