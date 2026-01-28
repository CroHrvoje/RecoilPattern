// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RecoilPattern/Public/RecoilPattern.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRecoilPattern() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	RECOILPATTERN_API UClass* Z_Construct_UClass_URecoilPattern();
	RECOILPATTERN_API UClass* Z_Construct_UClass_URecoilPattern_NoRegister();
	RECOILPATTERN_API UClass* Z_Construct_UClass_URecoilUnitsCollection_NoRegister();
	UPackage* Z_Construct_UPackage__Script_RecoilPattern();
// End Cross Module References
	void URecoilPattern::StaticRegisterNativesURecoilPattern()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URecoilPattern);
	UClass* Z_Construct_UClass_URecoilPattern_NoRegister()
	{
		return URecoilPattern::StaticClass();
	}
	struct Z_Construct_UClass_URecoilPattern_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RecoilUnitsCollection_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_RecoilUnitsCollection;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_URecoilPattern_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_RecoilPattern,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilPattern_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoilPattern_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "RecoilPattern.h" },
		{ "ModuleRelativePath", "Public/RecoilPattern.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoilPattern_Statics::NewProp_RecoilUnitsCollection_MetaData[] = {
		{ "ModuleRelativePath", "Public/RecoilPattern.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_URecoilPattern_Statics::NewProp_RecoilUnitsCollection = { "RecoilUnitsCollection", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoilPattern, RecoilUnitsCollection), Z_Construct_UClass_URecoilUnitsCollection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilPattern_Statics::NewProp_RecoilUnitsCollection_MetaData), Z_Construct_UClass_URecoilPattern_Statics::NewProp_RecoilUnitsCollection_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_URecoilPattern_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoilPattern_Statics::NewProp_RecoilUnitsCollection,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_URecoilPattern_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URecoilPattern>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_URecoilPattern_Statics::ClassParams = {
		&URecoilPattern::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_URecoilPattern_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_URecoilPattern_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilPattern_Statics::Class_MetaDataParams), Z_Construct_UClass_URecoilPattern_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilPattern_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_URecoilPattern()
	{
		if (!Z_Registration_Info_UClass_URecoilPattern.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URecoilPattern.OuterSingleton, Z_Construct_UClass_URecoilPattern_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_URecoilPattern.OuterSingleton;
	}
	template<> RECOILPATTERN_API UClass* StaticClass<URecoilPattern>()
	{
		return URecoilPattern::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(URecoilPattern);
	URecoilPattern::~URecoilPattern() {}
	struct Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilPattern_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilPattern_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_URecoilPattern, URecoilPattern::StaticClass, TEXT("URecoilPattern"), &Z_Registration_Info_UClass_URecoilPattern, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URecoilPattern), 330490153U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilPattern_h_3494288289(TEXT("/Script/RecoilPattern"),
		Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilPattern_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilPattern_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
