// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "test05/test05GameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodetest05GameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
TEST05_API UClass* Z_Construct_UClass_Atest05GameMode();
TEST05_API UClass* Z_Construct_UClass_Atest05GameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_test05();
// End Cross Module References

// Begin Class Atest05GameMode
void Atest05GameMode::StaticRegisterNativesAtest05GameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(Atest05GameMode);
UClass* Z_Construct_UClass_Atest05GameMode_NoRegister()
{
	return Atest05GameMode::StaticClass();
}
struct Z_Construct_UClass_Atest05GameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "test05GameMode.h" },
		{ "ModuleRelativePath", "test05GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Atest05GameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_Atest05GameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_test05,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_Atest05GameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_Atest05GameMode_Statics::ClassParams = {
	&Atest05GameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_Atest05GameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_Atest05GameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_Atest05GameMode()
{
	if (!Z_Registration_Info_UClass_Atest05GameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_Atest05GameMode.OuterSingleton, Z_Construct_UClass_Atest05GameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_Atest05GameMode.OuterSingleton;
}
template<> TEST05_API UClass* StaticClass<Atest05GameMode>()
{
	return Atest05GameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(Atest05GameMode);
Atest05GameMode::~Atest05GameMode() {}
// End Class Atest05GameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_Atest05GameMode, Atest05GameMode::StaticClass, TEXT("Atest05GameMode"), &Z_Registration_Info_UClass_Atest05GameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(Atest05GameMode), 2206663629U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_2300257732(TEXT("/Script/test05"),
	Z_CompiledInDeferFile_FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Chapter_Chapter2_test05_Source_test05_test05GameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
