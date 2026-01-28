// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Recoil.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef ADVANCEDRECOILSYSTEM_Recoil_generated_h
#error "Recoil.generated.h already included, missing '#pragma once' in Recoil.h"
#endif
#define ADVANCEDRECOILSYSTEM_Recoil_generated_h

#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_SPARSE_DATA
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execStopRecoil); \
	DECLARE_FUNCTION(execApplyRecoil);


#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_ACCESSORS
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURecoil(); \
	friend struct Z_Construct_UClass_URecoil_Statics; \
public: \
	DECLARE_CLASS(URecoil, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AdvancedRecoilSystem"), NO_API) \
	DECLARE_SERIALIZER(URecoil)


#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URecoil(URecoil&&); \
	NO_API URecoil(const URecoil&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URecoil); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URecoil); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(URecoil) \
	NO_API virtual ~URecoil();


#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_58_PROLOG
#define FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_SPARSE_DATA \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_EDITOR_ONLY_SPARSE_DATA_PROPERTY_ACCESSORS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_ACCESSORS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_INCLASS_NO_PURE_DECLS \
	FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h_61_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ADVANCEDRECOILSYSTEM_API UClass* StaticClass<class URecoil>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_Hrvoje_Documents_Unreal_Projects_RecoilPattern_Proto_Plugins_AdvancedRecoilSystem_Source_AdvancedRecoilSystem_Public_Recoil_h


#define FOREACH_ENUM_EPATTERNEND(op) \
	op(EPatternEnd::Loop) \
	op(EPatternEnd::LastPoint) \
	op(EPatternEnd::NoRecoil) 

enum class EPatternEnd : uint8;
template<> struct TIsUEnumClass<EPatternEnd> { enum { Value = true }; };
template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EPatternEnd>();

#define FOREACH_ENUM_ESHOOTWHILERESETTING(op) \
	op(EShootWhileResetting::AdjustByDistance) \
	op(EShootWhileResetting::ContinuePattern) 

enum class EShootWhileResetting : uint8;
template<> struct TIsUEnumClass<EShootWhileResetting> { enum { Value = true }; };
template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EShootWhileResetting>();

#define FOREACH_ENUM_EOUT(op) \
	op(EOut::EaseOut) \
	op(EOut::SinusoidalOut) \
	op(EOut::ExpoOut) \
	op(EOut::CircularOut) 

enum class EOut : uint8;
template<> struct TIsUEnumClass<EOut> { enum { Value = true }; };
template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EOut>();

#define FOREACH_ENUM_EINOUT(op) \
	op(EInOut::EaseInOut) \
	op(EInOut::SinusoidalInOut) \
	op(EInOut::ExpoInOut) \
	op(EInOut::CircularInOut) 

enum class EInOut : uint8;
template<> struct TIsUEnumClass<EInOut> { enum { Value = true }; };
template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EInOut>();

#define FOREACH_ENUM_ERESETTIME(op) \
	op(EResetTime::Fixed) \
	op(EResetTime::ByDistance) 

enum class EResetTime : uint8;
template<> struct TIsUEnumClass<EResetTime> { enum { Value = true }; };
template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EResetTime>();

#define FOREACH_ENUM_EVIEWPITCHMAX(op) \
	op(EViewPitchMax::GoOver) \
	op(EViewPitchMax::NoRecoil) 

enum class EViewPitchMax : uint8;
template<> struct TIsUEnumClass<EViewPitchMax> { enum { Value = true }; };
template<> ADVANCEDRECOILSYSTEM_API UEnum* StaticEnum<EViewPitchMax>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
