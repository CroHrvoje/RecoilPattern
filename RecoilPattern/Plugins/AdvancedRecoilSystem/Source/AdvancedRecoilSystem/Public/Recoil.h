// Copyright 2024 Hrvoje Jurkovic. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "RecoilPattern.h"
#include "Recoil.generated.h"


UENUM()
enum class EPatternEnd : uint8
{
	Loop,
	LastPoint,
	NoRecoil
};

UENUM()
enum class EShootWhileResetting : uint8
{
	AdjustByDistance,
	ContinuePattern
};

UENUM()
enum class EOut : uint8
{
	EaseOut,
	SinusoidalOut,
	ExpoOut,
	CircularOut
};

UENUM()
enum class EInOut : uint8
{
	EaseInOut,
	SinusoidalInOut,
	ExpoInOut,
	CircularInOut
};

UENUM()
enum class EResetTime : uint8
{
	Fixed,
	ByDistance
};

UENUM()
enum class EViewPitchMax : uint8
{
	GoOver,
	NoRecoil
};

UCLASS( ClassGroup= AdvancedRecoilSystem, meta = (BlueprintSpawnableComponent))
class URecoil : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	URecoil();

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	UFUNCTION(BlueprintCallable, Category = "Advanced Recoil System")
	void ApplyRecoil();

	UFUNCTION(BlueprintCallable, Category = "Advanced Recoil System")
	void StopRecoil();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Pattern")
	URecoilPattern* Pattern;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Pattern")
	FVector2D PatternMultiplier = FVector2D(1.f, 1.f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Pattern")
	FVector2D PatternDeviation = FVector2d(0.1, 0.1);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Pattern")
	EShootWhileResetting OnShootWhileResetting;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Pattern")
	EPatternEnd OnPatternEnd;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Recoil")
	EOut RecoilInterpolation;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Recoil", meta = (EditCondition = "RecoilInterpolation == EOut::EaseOut", EditConditionHides))
	float RecoilEaseExp = 2.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Recoil")
	float RecoilDuration = .1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Reset")
	EInOut ResetInterpolation;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Reset", meta = (EditCondition = "ResetInterpolation == EInOut::EaseInOut", EditConditionHides))
	float ResetEaseExp = 2.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Reset")
	EResetTime ResetDurationType;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Reset", meta = (EditCondition = "ResetDurationType == EResetTime::ByDistance", EditConditionHides))
	float ResetDurationDistanceUnit = 5;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Reset")
	float ResetDuration = .5;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Interpolation|Reset")
	bool bStopUnderResetPitch = true;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Max Pitch")
	EViewPitchMax OnMaxPitchReached;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Advanced Recoil System|Max Pitch", meta = (EditCondition = "OnMaxPitchReached == EViewPitchMax::GoOver", EditConditionHides))
	float RecoilMaxPitch = 179.f;
	
private:
	APlayerController* PC;
	bool bIsRecoilActive;
	FRotator RecoilOffset;
	FRotator StartRecoilOffset;
	FRotator EndRecoilOffset;
	float PlayRate, InterpAlpha, DefaultViewPitchMax, LowestPoint, PullbackOffset;		
	int32 PatternIndex;

	float GetAdjustedControlPitch(FRotator ControlRotation);
	void AdjustViewPitchMax(float NewPitch);
	void AddRecoil(FRotator BaseRotation, FRotator Offset);
	float CalculateRecoilPointCoordinate(float BaseValue, float Multiplier, float Deviation);
	APlayerController* GetPlayerController();
};
