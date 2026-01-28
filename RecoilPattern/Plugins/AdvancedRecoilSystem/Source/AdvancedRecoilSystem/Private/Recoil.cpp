// Copyright 2024 Hrvoje Jurkovic. All Rights Reserved.


#include "Recoil.h"
#include "Kismet/GameplayStatics.h"
#include "RecoilUnitsCollection.h"

// Sets default values for this component's properties
URecoil::URecoil()
{
	PrimaryComponentTick.bCanEverTick = true;
	PrimaryComponentTick.bStartWithTickEnabled = false;
	PC = GetPlayerController();
}

// Called every frame
void URecoil::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	if (GetPlayerController())
	{
		//Get control rotation without recoil offset
		FRotator BaseControlRotation = PC->GetControlRotation() - RecoilOffset;

		//Calculate recoil offset
		if (bIsRecoilActive) //Recoil kick
		{
			InterpAlpha = FMath::Clamp(InterpAlpha + DeltaTime * PlayRate, 0.f, 1.f);

			if (!(PatternIndex == Pattern->RecoilUnitsCollection->GetUnitsNum() - 1 && OnPatternEnd == EPatternEnd::NoRecoil))
			{
				switch (RecoilInterpolation)
				{
				case EOut::EaseOut:
					RecoilOffset = FMath::InterpEaseOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha, RecoilEaseExp);
					break;
				case EOut::SinusoidalOut:
					RecoilOffset = FMath::InterpSinOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha);
					break;
				case EOut::ExpoOut:
					RecoilOffset = FMath::InterpExpoOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha);
					break;
				case EOut::CircularOut:
					RecoilOffset = FMath::InterpCircularOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha);
					break;
				}

				//Set control rotation
				AddRecoil(BaseControlRotation, RecoilOffset);
			}

			if (GetAdjustedControlPitch(PC->GetControlRotation()) < LowestPoint)
			{
				LowestPoint = GetAdjustedControlPitch(PC->GetControlRotation());
			}

			if (InterpAlpha == 1.f) //Initiate pullback
			{
				bIsRecoilActive = false;
				InterpAlpha = 0.f;

				StartRecoilOffset = RecoilOffset;

				if (GetAdjustedControlPitch(BaseControlRotation) <= LowestPoint)
				{
					EndRecoilOffset = FRotator(RecoilOffset.Pitch - (GetAdjustedControlPitch(PC->GetControlRotation()) - LowestPoint), 0.f, 0.f);
				}
				else
				{
					EndRecoilOffset = FRotator::ZeroRotator;
				}

				switch (ResetDurationType)
				{
				case EResetTime::Fixed:
					PlayRate = 1 / ResetDuration;
					break;
				case EResetTime::ByDistance:
					FRotator RecoilOffsetDelta = StartRecoilOffset - EndRecoilOffset;
					PlayRate = 1 / (ResetDuration * FMath::Sqrt(FMath::Square(RecoilOffsetDelta.Pitch) + FMath::Square(RecoilOffsetDelta.Yaw)) / ResetDurationDistanceUnit);
					break;
				}

			}

		}
		else //Pullback
		{
			InterpAlpha = FMath::Clamp(InterpAlpha + DeltaTime * PlayRate, 0.f, 1.f);

			switch (ResetInterpolation)
			{
			case EInOut::EaseInOut:
				RecoilOffset = FMath::InterpEaseInOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha, ResetEaseExp);
				break;
			case EInOut::SinusoidalInOut:
				RecoilOffset = FMath::InterpSinInOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha);
				break;
			case EInOut::ExpoInOut:
				RecoilOffset = FMath::InterpExpoInOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha);
				break;
			case EInOut::CircularInOut:
				RecoilOffset = FMath::InterpCircularInOut(StartRecoilOffset, EndRecoilOffset, InterpAlpha);
				break;
			}

			//Set control rotation
			AddRecoil(BaseControlRotation, RecoilOffset);

			if (InterpAlpha == 1.f || (bStopUnderResetPitch && GetAdjustedControlPitch(PC->GetControlRotation()) < LowestPoint)) //Stop
			{
				StopRecoil();
			}
		}
	}
	else
	{
		StopRecoil();
	}
}

void URecoil::ApplyRecoil()
{
	if (Pattern && GetPlayerController()) //Is pattern assigned and controller valid
	{
		//Recoil init
		if (!IsComponentTickEnabled())
		{
			PatternIndex = 0;
			DefaultViewPitchMax = PC->PlayerCameraManager->ViewPitchMax;
			RecoilOffset = FRotator::ZeroRotator;
			LowestPoint = GetAdjustedControlPitch(PC->GetControlRotation());
			SetComponentTickEnabled(true);
		}
		else
		{
			if (PatternIndex == Pattern->RecoilUnitsCollection->GetUnitsNum() - 1)
			{
				if (OnPatternEnd == EPatternEnd::Loop)
				{
					PatternIndex = 0;
				}
			}
			else
			{
				if (OnShootWhileResetting == EShootWhileResetting::ContinuePattern)
				{
					PatternIndex++;
				}
				else
				{
					if (FMath::IsNearlyEqual(RecoilOffset.Pitch, Pattern->RecoilUnitsCollection->GetUnitAt(PatternIndex).AbsoluteOffset.Y, .01))
					{
						PatternIndex++;
					}
					else
					{
						for (int i = 0; i < Pattern->RecoilUnitsCollection->GetUnitsNum() - 1; i++)
						{
							if (Pattern->RecoilUnitsCollection->GetUnitAt(i).AbsoluteOffset.Y > RecoilOffset.Pitch)
							{
								PatternIndex = i;
								break;
							}
						}
					}
				}
				
			}	
		}

		FVector2D RecoilPoint;

		if (PatternIndex == 0)
		{
			RecoilPoint = Pattern->RecoilUnitsCollection->GetUnitAt(PatternIndex).AbsoluteOffset;
		}
		else
		{
			RecoilPoint = Pattern->RecoilUnitsCollection->GetUnitAt(PatternIndex).AbsoluteOffset - Pattern->RecoilUnitsCollection->GetUnitAt(PatternIndex - 1).AbsoluteOffset;
		}

		bIsRecoilActive = true;
		StartRecoilOffset = RecoilOffset;
		EndRecoilOffset = StartRecoilOffset + FRotator(CalculateRecoilPointCoordinate(RecoilPoint.Y, PatternMultiplier.Y, PatternDeviation.Y), CalculateRecoilPointCoordinate(RecoilPoint.X, PatternMultiplier.X, PatternDeviation.X), 0.f);
		InterpAlpha = 0.f;
		PlayRate = 1 / RecoilDuration;
	}
}

void URecoil::StopRecoil()
{
	if (!(PC->PlayerCameraManager->ViewPitchMax == DefaultViewPitchMax) && GetPlayerController())
	{
		PC->PlayerCameraManager->ViewPitchMax = DefaultViewPitchMax;
	}

	SetComponentTickEnabled(false);
}

//Check view pitch max limit
void URecoil::AdjustViewPitchMax(float NewPitch)
{
	if (NewPitch > DefaultViewPitchMax) //Adjust limit if recoil offset is larger
	{
		PC->PlayerCameraManager->ViewPitchMax = NewPitch;
	}
	else if (!(PC->PlayerCameraManager->ViewPitchMax == DefaultViewPitchMax)) //Return to default
	{
		PC->PlayerCameraManager->ViewPitchMax = DefaultViewPitchMax;
	}
}

void URecoil::AddRecoil(FRotator BaseRotation, FRotator Offset)
{
	if (OnMaxPitchReached == EViewPitchMax::GoOver)
	{
		AdjustViewPitchMax(FMath::Clamp(FRotator::NormalizeAxis(BaseRotation.Pitch) + RecoilOffset.Pitch, 0.f, RecoilMaxPitch));
	}

	//Set rotation
	PC->SetControlRotation(BaseRotation + RecoilOffset);
}

float URecoil::GetAdjustedControlPitch(FRotator ControlRotation)
{
	return FRotator::NormalizeAxis(ControlRotation.Pitch) + 90;
}

float URecoil::CalculateRecoilPointCoordinate(float BaseValue, float Multiplier, float Deviation)
{
	return BaseValue* Multiplier + FMath::RandRange(Deviation * -1, Deviation);
}

APlayerController* URecoil::GetPlayerController()
{
	if (!PC)
	{
		PC = UGameplayStatics::GetPlayerController(this, 0);
	}

	return PC;
}
