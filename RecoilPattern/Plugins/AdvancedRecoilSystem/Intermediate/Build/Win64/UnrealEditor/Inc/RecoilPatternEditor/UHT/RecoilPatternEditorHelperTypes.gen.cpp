// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RecoilPatternEditor/Private/RecoilPatternEditorHelperTypes.h"
#include "RecoilPattern/Public/RecoilUnitsCollection.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRecoilPatternEditorHelperTypes() {}
// Cross Module References
	RECOILPATTERN_API UScriptStruct* Z_Construct_UScriptStruct_FRecoilUnit();
	RECOILPATTERNEDITOR_API UScriptStruct* Z_Construct_UScriptStruct_FUnitsClipboardBuffer();
	UPackage* Z_Construct_UPackage__Script_RecoilPatternEditor();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer;
class UScriptStruct* FUnitsClipboardBuffer::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FUnitsClipboardBuffer, (UObject*)Z_Construct_UPackage__Script_RecoilPatternEditor(), TEXT("UnitsClipboardBuffer"));
	}
	return Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer.OuterSingleton;
}
template<> RECOILPATTERNEDITOR_API UScriptStruct* StaticStruct<FUnitsClipboardBuffer>()
{
	return FUnitsClipboardBuffer::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FStructPropertyParams NewProp_Units_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Units_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Units;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/RecoilPatternEditorHelperTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FUnitsClipboardBuffer>();
	}
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewProp_Units_Inner = { "Units", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(0, nullptr) }; // 2277932333
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewProp_Units_MetaData[] = {
		{ "ModuleRelativePath", "Private/RecoilPatternEditorHelperTypes.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewProp_Units = { "Units", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FUnitsClipboardBuffer, Units), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewProp_Units_MetaData), Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewProp_Units_MetaData) }; // 2277932333
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewProp_Units_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewProp_Units,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_RecoilPatternEditor,
		nullptr,
		&NewStructOps,
		"UnitsClipboardBuffer",
		Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::PropPointers),
		sizeof(FUnitsClipboardBuffer),
		alignof(FUnitsClipboardBuffer),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FUnitsClipboardBuffer()
	{
		if (!Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer.InnerSingleton, Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternEditorHelperTypes_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternEditorHelperTypes_h_Statics::ScriptStructInfo[] = {
		{ FUnitsClipboardBuffer::StaticStruct, Z_Construct_UScriptStruct_FUnitsClipboardBuffer_Statics::NewStructOps, TEXT("UnitsClipboardBuffer"), &Z_Registration_Info_UScriptStruct_UnitsClipboardBuffer, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FUnitsClipboardBuffer), 3022362485U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternEditorHelperTypes_h_3225749142(TEXT("/Script/RecoilPatternEditor"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternEditorHelperTypes_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPatternEditor_Private_RecoilPatternEditorHelperTypes_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
