// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Grenoire_Catharsis/Grenoire_CatharsisPlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGrenoire_CatharsisPlayerController() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
GRENOIRE_CATHARSIS_API UClass* Z_Construct_UClass_AGrenoire_CatharsisPlayerController();
GRENOIRE_CATHARSIS_API UClass* Z_Construct_UClass_AGrenoire_CatharsisPlayerController_NoRegister();
UPackage* Z_Construct_UPackage__Script_Grenoire_Catharsis();
// End Cross Module References

// Begin Class AGrenoire_CatharsisPlayerController
void AGrenoire_CatharsisPlayerController::StaticRegisterNativesAGrenoire_CatharsisPlayerController()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AGrenoire_CatharsisPlayerController);
UClass* Z_Construct_UClass_AGrenoire_CatharsisPlayerController_NoRegister()
{
	return AGrenoire_CatharsisPlayerController::StaticClass();
}
struct Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *\n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "Grenoire_CatharsisPlayerController.h" },
		{ "ModuleRelativePath", "Grenoire_CatharsisPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputMappingContext_MetaData[] = {
		{ "Category", "Input" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Input Mapping Context to be used for player input */" },
#endif
		{ "ModuleRelativePath", "Grenoire_CatharsisPlayerController.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Input Mapping Context to be used for player input" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputMappingContext;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGrenoire_CatharsisPlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::NewProp_InputMappingContext = { "InputMappingContext", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGrenoire_CatharsisPlayerController, InputMappingContext), Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputMappingContext_MetaData), NewProp_InputMappingContext_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::NewProp_InputMappingContext,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_Grenoire_Catharsis,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::ClassParams = {
	&AGrenoire_CatharsisPlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AGrenoire_CatharsisPlayerController()
{
	if (!Z_Registration_Info_UClass_AGrenoire_CatharsisPlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGrenoire_CatharsisPlayerController.OuterSingleton, Z_Construct_UClass_AGrenoire_CatharsisPlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGrenoire_CatharsisPlayerController.OuterSingleton;
}
template<> GRENOIRE_CATHARSIS_API UClass* StaticClass<AGrenoire_CatharsisPlayerController>()
{
	return AGrenoire_CatharsisPlayerController::StaticClass();
}
AGrenoire_CatharsisPlayerController::AGrenoire_CatharsisPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(AGrenoire_CatharsisPlayerController);
AGrenoire_CatharsisPlayerController::~AGrenoire_CatharsisPlayerController() {}
// End Class AGrenoire_CatharsisPlayerController

// Begin Registration
struct Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisPlayerController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGrenoire_CatharsisPlayerController, AGrenoire_CatharsisPlayerController::StaticClass, TEXT("AGrenoire_CatharsisPlayerController"), &Z_Registration_Info_UClass_AGrenoire_CatharsisPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGrenoire_CatharsisPlayerController), 1343710206U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisPlayerController_h_878388578(TEXT("/Script/Grenoire_Catharsis"),
	Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisPlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Marco_Progetti_Personali_Unreal_Grenoire_Grenoire_Catharsis_Source_Grenoire_Catharsis_Grenoire_CatharsisPlayerController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
