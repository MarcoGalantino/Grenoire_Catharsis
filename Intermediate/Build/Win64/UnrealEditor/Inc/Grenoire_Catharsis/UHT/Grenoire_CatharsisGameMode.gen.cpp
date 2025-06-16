// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Grenoire_Catharsis/Grenoire_CatharsisGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGrenoire_CatharsisGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
GRENOIRE_CATHARSIS_API UClass* Z_Construct_UClass_AGrenoire_CatharsisGameMode();
GRENOIRE_CATHARSIS_API UClass* Z_Construct_UClass_AGrenoire_CatharsisGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_Grenoire_Catharsis();
// End Cross Module References

// Begin Class AGrenoire_CatharsisGameMode
void AGrenoire_CatharsisGameMode::StaticRegisterNativesAGrenoire_CatharsisGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AGrenoire_CatharsisGameMode);
UClass* Z_Construct_UClass_AGrenoire_CatharsisGameMode_NoRegister()
{
	return AGrenoire_CatharsisGameMode::StaticClass();
}
struct Z_Construct_UClass_AGrenoire_CatharsisGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Grenoire_CatharsisGameMode.h" },
		{ "ModuleRelativePath", "Grenoire_CatharsisGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGrenoire_CatharsisGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AGrenoire_CatharsisGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Grenoire_Catharsis,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenoire_CatharsisGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGrenoire_CatharsisGameMode_Statics::ClassParams = {
	&AGrenoire_CatharsisGameMode::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenoire_CatharsisGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AGrenoire_CatharsisGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AGrenoire_CatharsisGameMode()
{
	if (!Z_Registration_Info_UClass_AGrenoire_CatharsisGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGrenoire_CatharsisGameMode.OuterSingleton, Z_Construct_UClass_AGrenoire_CatharsisGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGrenoire_CatharsisGameMode.OuterSingleton;
}
template<> GRENOIRE_CATHARSIS_API UClass* StaticClass<AGrenoire_CatharsisGameMode>()
{
	return AGrenoire_CatharsisGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AGrenoire_CatharsisGameMode);
AGrenoire_CatharsisGameMode::~AGrenoire_CatharsisGameMode() {}
// End Class AGrenoire_CatharsisGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGrenoire_CatharsisGameMode, AGrenoire_CatharsisGameMode::StaticClass, TEXT("AGrenoire_CatharsisGameMode"), &Z_Registration_Info_UClass_AGrenoire_CatharsisGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGrenoire_CatharsisGameMode), 498832802U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisGameMode_h_1996984442(TEXT("/Script/Grenoire_Catharsis"),
	Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
