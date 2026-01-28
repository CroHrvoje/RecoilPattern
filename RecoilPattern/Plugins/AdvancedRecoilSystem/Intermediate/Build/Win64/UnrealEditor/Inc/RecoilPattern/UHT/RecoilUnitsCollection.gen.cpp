// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RecoilPattern/Public/RecoilUnitsCollection.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRecoilUnitsCollection() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
	RECOILPATTERN_API UClass* Z_Construct_UClass_URecoilUnitsCollection();
	RECOILPATTERN_API UClass* Z_Construct_UClass_URecoilUnitsCollection_NoRegister();
	RECOILPATTERN_API UScriptStruct* Z_Construct_UScriptStruct_FRecoilUnit();
	UPackage* Z_Construct_UPackage__Script_RecoilPattern();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_RecoilUnit;
class UScriptStruct* FRecoilUnit::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_RecoilUnit.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_RecoilUnit.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FRecoilUnit, (UObject*)Z_Construct_UPackage__Script_RecoilPattern(), TEXT("RecoilUnit"));
	}
	return Z_Registration_Info_UScriptStruct_RecoilUnit.OuterSingleton;
}
template<> RECOILPATTERN_API UScriptStruct* StaticStruct<FRecoilUnit>()
{
	return FRecoilUnit::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FRecoilUnit_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AbsoluteOffset_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_AbsoluteOffset;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Id;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FRecoilUnit_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n*\x09""Base recoil pattern unit\n*\x09Stores data for shot\n*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Base recoil pattern unit\nStores data for shot" },
#endif
	};
#endif
	void* Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FRecoilUnit>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_AbsoluteOffset_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_AbsoluteOffset = { "AbsoluteOffset", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRecoilUnit, AbsoluteOffset), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_AbsoluteOffset_MetaData), Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_AbsoluteOffset_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FRecoilUnit, Id), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_Id_MetaData), Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_Id_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FRecoilUnit_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_AbsoluteOffset,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewProp_Id,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FRecoilUnit_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_RecoilPattern,
		nullptr,
		&NewStructOps,
		"RecoilUnit",
		Z_Construct_UScriptStruct_FRecoilUnit_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRecoilUnit_Statics::PropPointers),
		sizeof(FRecoilUnit),
		alignof(FRecoilUnit),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRecoilUnit_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FRecoilUnit_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRecoilUnit_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FRecoilUnit()
	{
		if (!Z_Registration_Info_UScriptStruct_RecoilUnit.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_RecoilUnit.InnerSingleton, Z_Construct_UScriptStruct_FRecoilUnit_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_RecoilUnit.InnerSingleton;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execToArray)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FRecoilUnit>*)Z_Param__Result=P_THIS->ToArray();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execReArrangeUnits)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ReArrangeUnits();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execGetUnitsNum)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetUnitsNum();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execIsEmpty)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsEmpty();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execIsValidIndex)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_Index);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsValidIndex(Z_Param_Index);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execGetLastUnit)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FRecoilUnit*)Z_Param__Result=P_THIS->GetLastUnit();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execGetFirstUnit)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FRecoilUnit*)Z_Param__Result=P_THIS->GetFirstUnit();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execGetUnit)
	{
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_Id);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FRecoilUnit*)Z_Param__Result=P_THIS->GetUnit(Z_Param_Out_Id);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execGetUnitAt)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_Index);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FRecoilUnit*)Z_Param__Result=P_THIS->GetUnitAt(Z_Param_Index);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execRemoveAll)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->RemoveAll();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execRemoveById)
	{
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_Id);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->RemoveById(Z_Param_Out_Id);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execRemoveAt)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_Index);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->RemoveAt(Z_Param_Index);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execInsertUnit)
	{
		P_GET_STRUCT_REF(FRecoilUnit,Z_Param_Out_Unit);
		P_GET_PROPERTY(FIntProperty,Z_Param_Index);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGuid*)Z_Param__Result=P_THIS->InsertUnit(Z_Param_Out_Unit,Z_Param_Index);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(URecoilUnitsCollection::execAddUnit)
	{
		P_GET_STRUCT_REF(FRecoilUnit,Z_Param_Out_Unit);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGuid*)Z_Param__Result=P_THIS->AddUnit(Z_Param_Out_Unit);
		P_NATIVE_END;
	}
	void URecoilUnitsCollection::StaticRegisterNativesURecoilUnitsCollection()
	{
		UClass* Class = URecoilUnitsCollection::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AddUnit", &URecoilUnitsCollection::execAddUnit },
			{ "GetFirstUnit", &URecoilUnitsCollection::execGetFirstUnit },
			{ "GetLastUnit", &URecoilUnitsCollection::execGetLastUnit },
			{ "GetUnit", &URecoilUnitsCollection::execGetUnit },
			{ "GetUnitAt", &URecoilUnitsCollection::execGetUnitAt },
			{ "GetUnitsNum", &URecoilUnitsCollection::execGetUnitsNum },
			{ "InsertUnit", &URecoilUnitsCollection::execInsertUnit },
			{ "IsEmpty", &URecoilUnitsCollection::execIsEmpty },
			{ "IsValidIndex", &URecoilUnitsCollection::execIsValidIndex },
			{ "ReArrangeUnits", &URecoilUnitsCollection::execReArrangeUnits },
			{ "RemoveAll", &URecoilUnitsCollection::execRemoveAll },
			{ "RemoveAt", &URecoilUnitsCollection::execRemoveAt },
			{ "RemoveById", &URecoilUnitsCollection::execRemoveById },
			{ "ToArray", &URecoilUnitsCollection::execToArray },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics
	{
		struct RecoilUnitsCollection_eventAddUnit_Parms
		{
			FRecoilUnit Unit;
			FGuid ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Unit_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Unit;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::NewProp_Unit_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::NewProp_Unit = { "Unit", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventAddUnit_Parms, Unit), Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::NewProp_Unit_MetaData), Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::NewProp_Unit_MetaData) }; // 2277932333
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventAddUnit_Parms, ReturnValue), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::NewProp_Unit,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09 * Added new unit to the end of the collection\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Added new unit to the end of the collection" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "AddUnit", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::RecoilUnitsCollection_eventAddUnit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::RecoilUnitsCollection_eventAddUnit_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_AddUnit()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_AddUnit_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics
	{
		struct RecoilUnitsCollection_eventGetFirstUnit_Parms
		{
			FRecoilUnit ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventGetFirstUnit_Parms, ReturnValue), Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::NewProp_ReturnValue_MetaData) }; // 2277932333
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Find the first unit from the collection(i.e. unit for first shot)\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Find the first unit from the collection(i.e. unit for first shot)" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "GetFirstUnit", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::RecoilUnitsCollection_eventGetFirstUnit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::RecoilUnitsCollection_eventGetFirstUnit_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics
	{
		struct RecoilUnitsCollection_eventGetLastUnit_Parms
		{
			FRecoilUnit ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventGetLastUnit_Parms, ReturnValue), Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::NewProp_ReturnValue_MetaData) }; // 2277932333
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Find the last unit from the collection\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Find the last unit from the collection" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "GetLastUnit", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::RecoilUnitsCollection_eventGetLastUnit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::RecoilUnitsCollection_eventGetLastUnit_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics
	{
		struct RecoilUnitsCollection_eventGetUnit_Parms
		{
			FGuid Id;
			FRecoilUnit ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Id;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::NewProp_Id_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventGetUnit_Parms, Id), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::NewProp_Id_MetaData), Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::NewProp_Id_MetaData) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventGetUnit_Parms, ReturnValue), Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(0, nullptr) }; // 2277932333
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Return unit from the collection by Id. Return empty unit if not found\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Return unit from the collection by Id. Return empty unit if not found" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "GetUnit", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::RecoilUnitsCollection_eventGetUnit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::RecoilUnitsCollection_eventGetUnit_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_GetUnit()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_GetUnit_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics
	{
		struct RecoilUnitsCollection_eventGetUnitAt_Parms
		{
			int32 Index;
			FRecoilUnit ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_Index;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::NewProp_Index = { "Index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventGetUnitAt_Parms, Index), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventGetUnitAt_Parms, ReturnValue), Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(0, nullptr) }; // 2277932333
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::NewProp_Index,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Return unit from the collection by index(i.e. shot number). Return empty unit if not found\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Return unit from the collection by index(i.e. shot number). Return empty unit if not found" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "GetUnitAt", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::RecoilUnitsCollection_eventGetUnitAt_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::RecoilUnitsCollection_eventGetUnitAt_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics
	{
		struct RecoilUnitsCollection_eventGetUnitsNum_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventGetUnitsNum_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09 * Return size of collection\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Return size of collection" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "GetUnitsNum", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::RecoilUnitsCollection_eventGetUnitsNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::RecoilUnitsCollection_eventGetUnitsNum_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics
	{
		struct RecoilUnitsCollection_eventInsertUnit_Parms
		{
			FRecoilUnit Unit;
			int32 Index;
			FGuid ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Unit_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Unit;
		static const UECodeGen_Private::FIntPropertyParams NewProp_Index;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_Unit_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_Unit = { "Unit", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventInsertUnit_Parms, Unit), Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_Unit_MetaData), Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_Unit_MetaData) }; // 2277932333
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_Index = { "Index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventInsertUnit_Parms, Index), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventInsertUnit_Parms, ReturnValue), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_Unit,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_Index,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09 * Added new unit to the position\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Added new unit to the position" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "InsertUnit", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::RecoilUnitsCollection_eventInsertUnit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::RecoilUnitsCollection_eventInsertUnit_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics
	{
		struct RecoilUnitsCollection_eventIsEmpty_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((RecoilUnitsCollection_eventIsEmpty_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RecoilUnitsCollection_eventIsEmpty_Parms), &Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Return true if collection has no units\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Return true if collection has no units" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "IsEmpty", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::RecoilUnitsCollection_eventIsEmpty_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::RecoilUnitsCollection_eventIsEmpty_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics
	{
		struct RecoilUnitsCollection_eventIsValidIndex_Parms
		{
			int32 Index;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_Index;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::NewProp_Index = { "Index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventIsValidIndex_Parms, Index), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((RecoilUnitsCollection_eventIsValidIndex_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RecoilUnitsCollection_eventIsValidIndex_Parms), &Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::NewProp_Index,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Return true if passed unit index is valid\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Return true if passed unit index is valid" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "IsValidIndex", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::RecoilUnitsCollection_eventIsValidIndex_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::RecoilUnitsCollection_eventIsValidIndex_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09 * Sort units according @RecoilUnitsArrangeRules.\n\x09 * It called if @bAutoReArrangeUnits is true and when any units added or removed from the collection.\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Sort units according @RecoilUnitsArrangeRules.\n* It called if @bAutoReArrangeUnits is true and when any units added or removed from the collection." },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "ReArrangeUnits", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Remove all units from the collection\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Remove all units from the collection" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "RemoveAll", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics
	{
		struct RecoilUnitsCollection_eventRemoveAt_Parms
		{
			int32 Index;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_Index;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::NewProp_Index = { "Index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventRemoveAt_Parms, Index), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::NewProp_Index,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Remove unit from the collection by index\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Remove unit from the collection by index" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "RemoveAt", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::RecoilUnitsCollection_eventRemoveAt_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::RecoilUnitsCollection_eventRemoveAt_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics
	{
		struct RecoilUnitsCollection_eventRemoveById_Parms
		{
			FGuid Id;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Id;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::NewProp_Id_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventRemoveById_Parms, Id), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::NewProp_Id_MetaData), Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::NewProp_Id_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::NewProp_Id,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09* Remove unit from the collection by Id\n\x09*/" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Remove unit from the collection by Id" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "RemoveById", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::RecoilUnitsCollection_eventRemoveById_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::RecoilUnitsCollection_eventRemoveById_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_RemoveById()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_RemoveById_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics
	{
		struct RecoilUnitsCollection_eventToArray_Parms
		{
			TArray<FRecoilUnit> ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(0, nullptr) }; // 2277932333
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RecoilUnitsCollection_eventToArray_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::NewProp_ReturnValue_MetaData), Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::NewProp_ReturnValue_MetaData) }; // 2277932333
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::Function_MetaDataParams[] = {
		{ "Category", "Recoil Units Collection" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09 * Convert units collection to array\n\x09 */" },
#endif
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Convert units collection to array" },
#endif
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_URecoilUnitsCollection, nullptr, "ToArray", nullptr, nullptr, Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::PropPointers), sizeof(Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::RecoilUnitsCollection_eventToArray_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::Function_MetaDataParams), Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::RecoilUnitsCollection_eventToArray_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_URecoilUnitsCollection_ToArray()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_URecoilUnitsCollection_ToArray_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URecoilUnitsCollection);
	UClass* Z_Construct_UClass_URecoilUnitsCollection_NoRegister()
	{
		return URecoilUnitsCollection::StaticClass();
	}
	struct Z_Construct_UClass_URecoilUnitsCollection_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Data_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Data;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_URecoilUnitsCollection_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_RecoilPattern,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilUnitsCollection_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_URecoilUnitsCollection_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_URecoilUnitsCollection_AddUnit, "AddUnit" }, // 4125786240
		{ &Z_Construct_UFunction_URecoilUnitsCollection_GetFirstUnit, "GetFirstUnit" }, // 3063223039
		{ &Z_Construct_UFunction_URecoilUnitsCollection_GetLastUnit, "GetLastUnit" }, // 560700740
		{ &Z_Construct_UFunction_URecoilUnitsCollection_GetUnit, "GetUnit" }, // 2851718630
		{ &Z_Construct_UFunction_URecoilUnitsCollection_GetUnitAt, "GetUnitAt" }, // 3317757425
		{ &Z_Construct_UFunction_URecoilUnitsCollection_GetUnitsNum, "GetUnitsNum" }, // 3786075589
		{ &Z_Construct_UFunction_URecoilUnitsCollection_InsertUnit, "InsertUnit" }, // 2342145603
		{ &Z_Construct_UFunction_URecoilUnitsCollection_IsEmpty, "IsEmpty" }, // 4208336086
		{ &Z_Construct_UFunction_URecoilUnitsCollection_IsValidIndex, "IsValidIndex" }, // 41288370
		{ &Z_Construct_UFunction_URecoilUnitsCollection_ReArrangeUnits, "ReArrangeUnits" }, // 2789454395
		{ &Z_Construct_UFunction_URecoilUnitsCollection_RemoveAll, "RemoveAll" }, // 2024421665
		{ &Z_Construct_UFunction_URecoilUnitsCollection_RemoveAt, "RemoveAt" }, // 2442153996
		{ &Z_Construct_UFunction_URecoilUnitsCollection_RemoveById, "RemoveById" }, // 4155287916
		{ &Z_Construct_UFunction_URecoilUnitsCollection_ToArray, "ToArray" }, // 4073460656
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilUnitsCollection_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoilUnitsCollection_Statics::Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n*\x09""Collection of RecoilUnit for all shots\n*/" },
#endif
		{ "IncludePath", "RecoilUnitsCollection.h" },
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Collection of RecoilUnit for all shots" },
#endif
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_URecoilUnitsCollection_Statics::NewProp_Data_Inner = { "Data", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FRecoilUnit, METADATA_PARAMS(0, nullptr) }; // 2277932333
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_URecoilUnitsCollection_Statics::NewProp_Data_MetaData[] = {
		{ "ModuleRelativePath", "Public/RecoilUnitsCollection.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_URecoilUnitsCollection_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(URecoilUnitsCollection, Data), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilUnitsCollection_Statics::NewProp_Data_MetaData), Z_Construct_UClass_URecoilUnitsCollection_Statics::NewProp_Data_MetaData) }; // 2277932333
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_URecoilUnitsCollection_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoilUnitsCollection_Statics::NewProp_Data_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_URecoilUnitsCollection_Statics::NewProp_Data,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_URecoilUnitsCollection_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URecoilUnitsCollection>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_URecoilUnitsCollection_Statics::ClassParams = {
		&URecoilUnitsCollection::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_URecoilUnitsCollection_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_URecoilUnitsCollection_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilUnitsCollection_Statics::Class_MetaDataParams), Z_Construct_UClass_URecoilUnitsCollection_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URecoilUnitsCollection_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_URecoilUnitsCollection()
	{
		if (!Z_Registration_Info_UClass_URecoilUnitsCollection.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URecoilUnitsCollection.OuterSingleton, Z_Construct_UClass_URecoilUnitsCollection_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_URecoilUnitsCollection.OuterSingleton;
	}
	template<> RECOILPATTERN_API UClass* StaticClass<URecoilUnitsCollection>()
	{
		return URecoilUnitsCollection::StaticClass();
	}
	URecoilUnitsCollection::URecoilUnitsCollection(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(URecoilUnitsCollection);
	URecoilUnitsCollection::~URecoilUnitsCollection() {}
	struct Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_Statics::ScriptStructInfo[] = {
		{ FRecoilUnit::StaticStruct, Z_Construct_UScriptStruct_FRecoilUnit_Statics::NewStructOps, TEXT("RecoilUnit"), &Z_Registration_Info_UScriptStruct_RecoilUnit, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FRecoilUnit), 2277932333U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_URecoilUnitsCollection, URecoilUnitsCollection::StaticClass, TEXT("URecoilUnitsCollection"), &Z_Registration_Info_UClass_URecoilUnitsCollection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URecoilUnitsCollection), 80969902U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_1621867298(TEXT("/Script/RecoilPattern"),
		Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
