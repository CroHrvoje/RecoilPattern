// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "RecoilUnitsCollection.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGuid;
struct FRecoilUnit;
#ifdef RECOILPATTERN_RecoilUnitsCollection_generated_h
#error "RecoilUnitsCollection.generated.h already included, missing '#pragma once' in RecoilUnitsCollection.h"
#endif
#define RECOILPATTERN_RecoilUnitsCollection_generated_h

#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_15_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRecoilUnit_Statics; \
	static class UScriptStruct* StaticStruct();


template<> RECOILPATTERN_API UScriptStruct* StaticStruct<struct FRecoilUnit>();

#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_SPARSE_DATA
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execToArray); \
	DECLARE_FUNCTION(execReArrangeUnits); \
	DECLARE_FUNCTION(execGetUnitsNum); \
	DECLARE_FUNCTION(execIsEmpty); \
	DECLARE_FUNCTION(execIsValidIndex); \
	DECLARE_FUNCTION(execGetLastUnit); \
	DECLARE_FUNCTION(execGetFirstUnit); \
	DECLARE_FUNCTION(execGetUnit); \
	DECLARE_FUNCTION(execGetUnitAt); \
	DECLARE_FUNCTION(execRemoveAll); \
	DECLARE_FUNCTION(execRemoveById); \
	DECLARE_FUNCTION(execRemoveAt); \
	DECLARE_FUNCTION(execInsertUnit); \
	DECLARE_FUNCTION(execAddUnit);


#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_ACCESSORS
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURecoilUnitsCollection(); \
	friend struct Z_Construct_UClass_URecoilUnitsCollection_Statics; \
public: \
	DECLARE_CLASS(URecoilUnitsCollection, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/RecoilPattern"), NO_API) \
	DECLARE_SERIALIZER(URecoilUnitsCollection)


#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URecoilUnitsCollection(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URecoilUnitsCollection(URecoilUnitsCollection&&); \
	NO_API URecoilUnitsCollection(const URecoilUnitsCollection&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URecoilUnitsCollection); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URecoilUnitsCollection); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URecoilUnitsCollection) \
	NO_API virtual ~URecoilUnitsCollection();


#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_33_PROLOG
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_SPARSE_DATA \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_ACCESSORS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_INCLASS_NO_PURE_DECLS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h_36_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RECOILPATTERN_API UClass* StaticClass<class URecoilUnitsCollection>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_RecoilPattern_Public_RecoilUnitsCollection_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
