// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "test05Character.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef TEST05_test05Character_generated_h
#error "test05Character.generated.h already included, missing '#pragma once' in test05Character.h"
#endif
#define TEST05_test05Character_generated_h

#define FID_Chapter_Chapter2_test05_Source_test05_test05Character_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAtest05Character(); \
	friend struct Z_Construct_UClass_Atest05Character_Statics; \
public: \
	DECLARE_CLASS(Atest05Character, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/test05"), NO_API) \
	DECLARE_SERIALIZER(Atest05Character)


#define FID_Chapter_Chapter2_test05_Source_test05_test05Character_h_21_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	Atest05Character(Atest05Character&&); \
	Atest05Character(const Atest05Character&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, Atest05Character); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(Atest05Character); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(Atest05Character) \
	NO_API virtual ~Atest05Character();


#define FID_Chapter_Chapter2_test05_Source_test05_test05Character_h_18_PROLOG
#define FID_Chapter_Chapter2_test05_Source_test05_test05Character_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Chapter_Chapter2_test05_Source_test05_test05Character_h_21_INCLASS_NO_PURE_DECLS \
	FID_Chapter_Chapter2_test05_Source_test05_test05Character_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TEST05_API UClass* StaticClass<class Atest05Character>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Chapter_Chapter2_test05_Source_test05_test05Character_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
