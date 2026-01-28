// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RecoilPatternEditor/Private/RecoilPatternFactory.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRecoilPatternFactory() {}
// Cross Module References
	RECOILPATTERNEDITOR_API UClass* Z_Construct_UClass_URecoilPatternFactory();
	RECOILPATTERNEDITOR_API UClass* Z_Construct_UClass_URecoilPatternFactory_NoRegister();
	UNREALED_API UClass* Z_Construct_UClass_UFactory();
	UPackage* Z_Construct_UPackage__Script_RecoilPatternEditor();
// End Cross Module References
	void URecoilPatternFactory::StaticRegisterNativesURecoilPatternFactory()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URecoilPatternFactory);
	UClass* Z_Construct_UClass_URecoilPatternFactory_NoRegister()
	{
		return URecoilPatternFactory::StaticClass();
	}
	struct Z_Construct_UClass_URecoilPatternFactory_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_URecoilPatternFactory_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UFactory,
		(UObject* (*)())Z_Construct_UPackage__Script_RecoilPatternEditor,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilPatternFactory_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoilPatternFactory_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "RecoilPatternFactory.h" },
		{ "ModuleRelativePath", "Private/RecoilPatternFactory.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_URecoilPatternFactory_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URecoilPatternFactory>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_URecoilPatternFactory_Statics::ClassParams = {
		&URecoilPatternFactory::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x000000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilPatternFactory_Statics::Class_MetaDataParams), Z_Construct_UClass_URecoilPatternFactory_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_URecoilPatternFactory()
	{
		if (!Z_Registration_Info_UClass_URecoilPatternFactory.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URecoilPatternFactory.OuterSingleton, Z_Construct_UClass_URecoilPatternFactory_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_URecoilPatternFactory.OuterSingleton;
	}
	template<> RECOILPATTERNEDITOR_API UClass* StaticClass<URecoilPatternFactory>()
	{
		return URecoilPatternFactory::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(URecoilPatternFactory);
	URecoilPatternFactory::~URecoilPatternFactory() {}
	struct Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternFactory_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternFactory_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_URecoilPatternFactory, URecoilPatternFactory::StaticClass, TEXT("URecoilPatternFactory"), &Z_Registration_Info_UClass_URecoilPatternFactory, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URecoilPatternFactory), 893386784U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternFactory_h_3007292556(TEXT("/Script/RecoilPatternEditor"),
		Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternFactory_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternFactory_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
