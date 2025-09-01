// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "test05GameMode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TEST05_test05GameMode_generated_h
#error "test05GameMode.generated.h already included, missing '#pragma once' in test05GameMode.h"
#endif
#define TEST05_test05GameMode_generated_h

#define FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAtest05GameMode(); \
	friend struct Z_Construct_UClass_Atest05GameMode_Statics; \
public: \
	DECLARE_CLASS(Atest05GameMode, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/test05"), TEST05_API) \
	DECLARE_SERIALIZER(Atest05GameMode)


#define FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	Atest05GameMode(Atest05GameMode&&); \
	Atest05GameMode(const Atest05GameMode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(TEST05_API, Atest05GameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(Atest05GameMode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(Atest05GameMode) \
	TEST05_API virtual ~Atest05GameMode();


#define FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_9_PROLOG
#define FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_12_INCLASS_NO_PURE_DECLS \
	FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TEST05_API UClass* StaticClass<class Atest05GameMode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
