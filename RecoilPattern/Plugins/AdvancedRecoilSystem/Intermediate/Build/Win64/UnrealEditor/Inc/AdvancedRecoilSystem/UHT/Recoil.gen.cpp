// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AdvancedRecoilSystem/Public/Recoil.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRecoil() {}
// Cross Module References
	ADVANCEDRECOILSYSTEM_API UClass* Z_Construct_UClass_URecoil();
	ADVANCEDRECOILSYSTEM_API UClass* Z_Construct_UClass_URecoil_NoRegister();
	ADVANCEDRECOILSYSTEM_API UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EInOut();
	ADVANCEDRECOILSYSTEM_API UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EOut();
	ADVANCEDRECOILSYSTEM_API UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd();
	ADVANCEDRECOILSYSTEM_API UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime();
	ADVANCEDRECOILSYSTEM_API UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting();
	ADVANCEDRECOILSYSTEM_API UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	RECOILPATTERN_API UClass* Z_Construct_UClass_URecoilPattern_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AdvancedRecoilSystem();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EPatternEnd;
	static UEnum* EPatternEnd_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EPatternEnd.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EPatternEnd.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd, (UObject*)Z_Construct_UPackage__Script_AdvancedRecoilSystem(), TEXT("EPatternEnd"));
		}
		return Z_Registration_Info_UEnum_EPatternEnd.OuterSingleton;
	}
	template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EPatternEnd>()
	{
		return EPatternEnd_StaticEnum();
	}
	struct Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::Enumerators[] = {
		{ "EPatternEnd::Loop", (int64)EPatternEnd::Loop },
		{ "EPatternEnd::LastPoint", (int64)EPatternEnd::LastPoint },
		{ "EPatternEnd::NoRecoil", (int64)EPatternEnd::NoRecoil },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::Enum_MetaDataParams[] = {
		{ "LastPoint.Name", "EPatternEnd::LastPoint" },
		{ "Loop.Name", "EPatternEnd::Loop" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
		{ "NoRecoil.Name", "EPatternEnd::NoRecoil" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AdvancedRecoilSystem,
		nullptr,
		"EPatternEnd",
		"EPatternEnd",
		Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::Enum_MetaDataParams), Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd()
	{
		if (!Z_Registration_Info_UEnum_EPatternEnd.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EPatternEnd.InnerSingleton, Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EPatternEnd.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EShootWhileResetting;
	static UEnum* EShootWhileResetting_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EShootWhileResetting.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EShootWhileResetting.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting, (UObject*)Z_Construct_UPackage__Script_AdvancedRecoilSystem(), TEXT("EShootWhileResetting"));
		}
		return Z_Registration_Info_UEnum_EShootWhileResetting.OuterSingleton;
	}
	template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EShootWhileResetting>()
	{
		return EShootWhileResetting_StaticEnum();
	}
	struct Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::Enumerators[] = {
		{ "EShootWhileResetting::AdjustByDistance", (int64)EShootWhileResetting::AdjustByDistance },
		{ "EShootWhileResetting::ContinuePattern", (int64)EShootWhileResetting::ContinuePattern },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::Enum_MetaDataParams[] = {
		{ "AdjustByDistance.Name", "EShootWhileResetting::AdjustByDistance" },
		{ "ContinuePattern.Name", "EShootWhileResetting::ContinuePattern" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AdvancedRecoilSystem,
		nullptr,
		"EShootWhileResetting",
		"EShootWhileResetting",
		Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::Enum_MetaDataParams), Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting()
	{
		if (!Z_Registration_Info_UEnum_EShootWhileResetting.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EShootWhileResetting.InnerSingleton, Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EShootWhileResetting.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOut;
	static UEnum* EOut_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EOut.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EOut.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AdvancedRecoilSystem_EOut, (UObject*)Z_Construct_UPackage__Script_AdvancedRecoilSystem(), TEXT("EOut"));
		}
		return Z_Registration_Info_UEnum_EOut.OuterSingleton;
	}
	template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EOut>()
	{
		return EOut_StaticEnum();
	}
	struct Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::Enumerators[] = {
		{ "EOut::EaseOut", (int64)EOut::EaseOut },
		{ "EOut::SinusoidalOut", (int64)EOut::SinusoidalOut },
		{ "EOut::ExpoOut", (int64)EOut::ExpoOut },
		{ "EOut::CircularOut", (int64)EOut::CircularOut },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::Enum_MetaDataParams[] = {
		{ "CircularOut.Name", "EOut::CircularOut" },
		{ "EaseOut.Name", "EOut::EaseOut" },
		{ "ExpoOut.Name", "EOut::ExpoOut" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
		{ "SinusoidalOut.Name", "EOut::SinusoidalOut" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AdvancedRecoilSystem,
		nullptr,
		"EOut",
		"EOut",
		Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::Enum_MetaDataParams), Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EOut()
	{
		if (!Z_Registration_Info_UEnum_EOut.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOut.InnerSingleton, Z_Construct_UEnum_AdvancedRecoilSystem_EOut_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EOut.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EInOut;
	static UEnum* EInOut_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EInOut.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EInOut.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AdvancedRecoilSystem_EInOut, (UObject*)Z_Construct_UPackage__Script_AdvancedRecoilSystem(), TEXT("EInOut"));
		}
		return Z_Registration_Info_UEnum_EInOut.OuterSingleton;
	}
	template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EInOut>()
	{
		return EInOut_StaticEnum();
	}
	struct Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::Enumerators[] = {
		{ "EInOut::EaseInOut", (int64)EInOut::EaseInOut },
		{ "EInOut::SinusoidalInOut", (int64)EInOut::SinusoidalInOut },
		{ "EInOut::ExpoInOut", (int64)EInOut::ExpoInOut },
		{ "EInOut::CircularInOut", (int64)EInOut::CircularInOut },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::Enum_MetaDataParams[] = {
		{ "CircularInOut.Name", "EInOut::CircularInOut" },
		{ "EaseInOut.Name", "EInOut::EaseInOut" },
		{ "ExpoInOut.Name", "EInOut::ExpoInOut" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
		{ "SinusoidalInOut.Name", "EInOut::SinusoidalInOut" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AdvancedRecoilSystem,
		nullptr,
		"EInOut",
		"EInOut",
		Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::Enum_MetaDataParams), Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EInOut()
	{
		if (!Z_Registration_Info_UEnum_EInOut.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EInOut.InnerSingleton, Z_Construct_UEnum_AdvancedRecoilSystem_EInOut_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EInOut.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EResetTime;
	static UEnum* EResetTime_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EResetTime.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EResetTime.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime, (UObject*)Z_Construct_UPackage__Script_AdvancedRecoilSystem(), TEXT("EResetTime"));
		}
		return Z_Registration_Info_UEnum_EResetTime.OuterSingleton;
	}
	template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EResetTime>()
	{
		return EResetTime_StaticEnum();
	}
	struct Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::Enumerators[] = {
		{ "EResetTime::Fixed", (int64)EResetTime::Fixed },
		{ "EResetTime::ByDistance", (int64)EResetTime::ByDistance },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::Enum_MetaDataParams[] = {
		{ "ByDistance.Name", "EResetTime::ByDistance" },
		{ "Fixed.Name", "EResetTime::Fixed" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AdvancedRecoilSystem,
		nullptr,
		"EResetTime",
		"EResetTime",
		Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::Enum_MetaDataParams), Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime()
	{
		if (!Z_Registration_Info_UEnum_EResetTime.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EResetTime.InnerSingleton, Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EResetTime.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EViewPitchMax;
	static UEnum* EViewPitchMax_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EViewPitchMax.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EViewPitchMax.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax, (UObject*)Z_Construct_UPackage__Script_AdvancedRecoilSystem(), TEXT("EViewPitchMax"));
		}
		return Z_Registration_Info_UEnum_EViewPitchMax.OuterSingleton;
	}
	template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EViewPitchMax>()
	{
		return EViewPitchMax_StaticEnum();
	}
	struct Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::Enumerators[] = {
		{ "EViewPitchMax::GoOver", (int64)EViewPitchMax::GoOver },
		{ "EViewPitchMax::NoRecoil", (int64)EViewPitchMax::NoRecoil },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::Enum_MetaDataParams[] = {
		{ "GoOver.Name", "EViewPitchMax::GoOver" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
		{ "NoRecoil.Name", "EViewPitchMax::NoRecoil" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AdvancedRecoilSystem,
		nullptr,
		"EViewPitchMax",
		"EViewPitchMax",
		Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::Enum_MetaDataParams), Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax()
	{
		if (!Z_Registration_Info_UEnum_EViewPitchMax.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EViewPitchMax.InnerSingleton, Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EViewPitchMax.InnerSingleton;
	}
	DEFINE_FUNCTION(URecoil::execStopRecoil)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->StopRecoil();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoil::execApplyRecoil)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ApplyRecoil();
		P_NATIVE_END;
	}
	void URecoil::StaticRegisterNativesURecoil()
	{
		UClass* Class = URecoil::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ApplyRecoil", &URecoil::execApplyRecoil },
			{ "StopRecoil", &URecoil::execStopRecoil },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_URecoil_ApplyRecoil_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoil_ApplyRecoil_Statics::Function_MetaDataParams[] = {
		{ "Category", "Advanced Recoil System" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoil_ApplyRecoil_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoil, nullptr, "ApplyRecoil", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoil_ApplyRecoil_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoil_ApplyRecoil_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_URecoil_ApplyRecoil()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoil_ApplyRecoil_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoil_StopRecoil_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoil_StopRecoil_Statics::Function_MetaDataParams[] = {
		{ "Category", "Advanced Recoil System" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoil_StopRecoil_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoil, nullptr, "StopRecoil", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoil_StopRecoil_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoil_StopRecoil_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_URecoil_StopRecoil()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoil_StopRecoil_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URecoil);
	UClass* Z_Construct_UClass_URecoil_NoRegister()
	{
		return URecoil::StaticClass();
	}
	struct Z_Construct_UClass_URecoil_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Pattern_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Pattern;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PatternMultiplier_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_PatternMultiplier;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PatternDeviation_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_PatternDeviation;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OnShootWhileResetting_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnShootWhileResetting_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OnShootWhileResetting;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OnPatternEnd_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnPatternEnd_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OnPatternEnd;
		static const UECodeGen_Private::FBytePropertyParams NewProp_RecoilInterpolation_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RecoilInterpolation_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_RecoilInterpolation;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RecoilEaseExp_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_RecoilEaseExp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RecoilDuration_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_RecoilDuration;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ResetInterpolation_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ResetInterpolation_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ResetInterpolation;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ResetEaseExp_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ResetEaseExp;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ResetDurationType_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ResetDurationType_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ResetDurationType;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ResetDurationDistanceUnit_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ResetDurationDistanceUnit;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ResetDuration_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ResetDuration;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bStopUnderResetPitch_MetaData[];
#endif
		static void NewProp_bStopUnderResetPitch_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bStopUnderResetPitch;
		static const UECodeGen_Private::FBytePropertyParams NewProp_OnMaxPitchReached_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnMaxPitchReached_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_OnMaxPitchReached;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RecoilMaxPitch_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_RecoilMaxPitch;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_URecoil_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_AdvancedRecoilSystem,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_URecoil_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_URecoil_ApplyRecoil, "ApplyRecoil" }, // 1407227706
		{ &Z_Construct_UFunction_URecoil_StopRecoil, "StopRecoil" }, // 255960786
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "AdvancedRecoilSystem" },
		{ "IncludePath", "Recoil.h" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_Pattern_MetaData[] = {
		{ "Category", "Advanced Recoil System|Pattern" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_Pattern = { "Pattern", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, Pattern), Z_Construct_UClass_URecoilPattern_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_Pattern_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_Pattern_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_PatternMultiplier_MetaData[] = {
		{ "Category", "Advanced Recoil System|Pattern" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_PatternMultiplier = { "PatternMultiplier", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, PatternMultiplier), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_PatternMultiplier_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_PatternMultiplier_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_PatternDeviation_MetaData[] = {
		{ "Category", "Advanced Recoil System|Pattern" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_PatternDeviation = { "PatternDeviation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, PatternDeviation), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_PatternDeviation_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_PatternDeviation_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_OnShootWhileResetting_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_OnShootWhileResetting_MetaData[] = {
		{ "Category", "Advanced Recoil System|Pattern" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_OnShootWhileResetting = { "OnShootWhileResetting", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, OnShootWhileResetting), Z_Construct_UEnum_AdvancedRecoilSystem_EShootWhileResetting, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_OnShootWhileResetting_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_OnShootWhileResetting_MetaData) }; // 2794478394
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_OnPatternEnd_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_OnPatternEnd_MetaData[] = {
		{ "Category", "Advanced Recoil System|Pattern" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_OnPatternEnd = { "OnPatternEnd", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, OnPatternEnd), Z_Construct_UEnum_AdvancedRecoilSystem_EPatternEnd, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_OnPatternEnd_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_OnPatternEnd_MetaData) }; // 2454034018
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_RecoilInterpolation_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_RecoilInterpolation_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Recoil" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_RecoilInterpolation = { "RecoilInterpolation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, RecoilInterpolation), Z_Construct_UEnum_AdvancedRecoilSystem_EOut, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_RecoilInterpolation_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_RecoilInterpolation_MetaData) }; // 2272802523
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_RecoilEaseExp_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Recoil" },
		{ "EditCondition", "RecoilInterpolation == EOut::EaseOut" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_RecoilEaseExp = { "RecoilEaseExp", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, RecoilEaseExp), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_RecoilEaseExp_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_RecoilEaseExp_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_RecoilDuration_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Recoil" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_RecoilDuration = { "RecoilDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, RecoilDuration), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_RecoilDuration_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_RecoilDuration_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_ResetInterpolation_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_ResetInterpolation_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Reset" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_ResetInterpolation = { "ResetInterpolation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, ResetInterpolation), Z_Construct_UEnum_AdvancedRecoilSystem_EInOut, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_ResetInterpolation_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_ResetInterpolation_MetaData) }; // 4233241088
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_ResetEaseExp_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Reset" },
		{ "EditCondition", "ResetInterpolation == EInOut::EaseInOut" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_ResetEaseExp = { "ResetEaseExp", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, ResetEaseExp), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_ResetEaseExp_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_ResetEaseExp_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationType_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Reset" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationType = { "ResetDurationType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, ResetDurationType), Z_Construct_UEnum_AdvancedRecoilSystem_EResetTime, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationType_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationType_MetaData) }; // 146946504
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationDistanceUnit_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Reset" },
		{ "EditCondition", "ResetDurationType == EResetTime::ByDistance" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationDistanceUnit = { "ResetDurationDistanceUnit", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, ResetDurationDistanceUnit), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationDistanceUnit_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationDistanceUnit_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_ResetDuration_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Reset" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_ResetDuration = { "ResetDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, ResetDuration), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_ResetDuration_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_ResetDuration_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_bStopUnderResetPitch_MetaData[] = {
		{ "Category", "Advanced Recoil System|Interpolation|Reset" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	void Z_Construct_UClass_URecoil_Statics::NewProp_bStopUnderResetPitch_SetBit(void* Obj)
	{
		((URecoil*)Obj)->bStopUnderResetPitch = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_bStopUnderResetPitch = { "bStopUnderResetPitch", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(URecoil), &Z_Construct_UClass_URecoil_Statics::NewProp_bStopUnderResetPitch_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_bStopUnderResetPitch_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_bStopUnderResetPitch_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_OnMaxPitchReached_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_OnMaxPitchReached_MetaData[] = {
		{ "Category", "Advanced Recoil System|Max Pitch" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_OnMaxPitchReached = { "OnMaxPitchReached", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, OnMaxPitchReached), Z_Construct_UEnum_AdvancedRecoilSystem_EViewPitchMax, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_OnMaxPitchReached_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_OnMaxPitchReached_MetaData) }; // 228414512
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoil_Statics::NewProp_RecoilMaxPitch_MetaData[] = {
		{ "Category", "Advanced Recoil System|Max Pitch" },
		{ "EditCondition", "OnMaxPitchReached == EViewPitchMax::GoOver" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/Recoil.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_URecoil_Statics::NewProp_RecoilMaxPitch = { "RecoilMaxPitch", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoil, RecoilMaxPitch), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::NewProp_RecoilMaxPitch_MetaData), Z_Construct_UClass_URecoil_Statics::NewProp_RecoilMaxPitch_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_URecoil_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_Pattern,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_PatternMultiplier,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_PatternDeviation,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_OnShootWhileResetting_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_OnShootWhileResetting,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_OnPatternEnd_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_OnPatternEnd,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_RecoilInterpolation_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_RecoilInterpolation,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_RecoilEaseExp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_RecoilDuration,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_ResetInterpolation_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_ResetInterpolation,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_ResetEaseExp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationType_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_ResetDurationDistanceUnit,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_ResetDuration,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_bStopUnderResetPitch,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_OnMaxPitchReached_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_OnMaxPitchReached,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoil_Statics::NewProp_RecoilMaxPitch,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_URecoil_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URecoil>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_URecoil_Statics::ClassParams = {
		&URecoil::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_URecoil_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::PropPointers),
		0,
		0x00A000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::Class_MetaDataParams), Z_Construct_UClass_URecoil_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoil_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_URecoil()
	{
		if (!Z_Registration_Info_UClass_URecoil.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URecoil.OuterSingleton, Z_Construct_UClass_URecoil_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_URecoil.OuterSingleton;
	}
	template<> ADVANCEDRECOILSYSTEM_API UClass* StaticClass<URecoil>()
	{
		return URecoil::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(URecoil);
	URecoil::~URecoil() {}
	struct Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_Statics::EnumInfo[] = {
		{ EPatternEnd_StaticEnum, TEXT("EPatternEnd"), &Z_Registration_Info_UEnum_EPatternEnd, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2454034018U) },
		{ EShootWhileResetting_StaticEnum, TEXT("EShootWhileResetting"), &Z_Registration_Info_UEnum_EShootWhileResetting, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2794478394U) },
		{ EOut_StaticEnum, TEXT("EOut"), &Z_Registration_Info_UEnum_EOut, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2272802523U) },
		{ EInOut_StaticEnum, TEXT("EInOut"), &Z_Registration_Info_UEnum_EInOut, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4233241088U) },
		{ EResetTime_StaticEnum, TEXT("EResetTime"), &Z_Registration_Info_UEnum_EResetTime, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 146946504U) },
		{ EViewPitchMax_StaticEnum, TEXT("EViewPitchMax"), &Z_Registration_Info_UEnum_EViewPitchMax, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 228414512U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_URecoil, URecoil::StaticClass, TEXT("URecoil"), &Z_Registration_Info_UClass_URecoil, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URecoil), 389708159U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_4188728774(TEXT("/Script/AdvancedRecoilSystem"),
		Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
