// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX_Templates/NavesUSFX_TemplatesGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNavesUSFX_TemplatesGameMode() {}
// Cross Module References
	NAVESUSFX_TEMPLATES_API UClass* Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_NoRegister();
	NAVESUSFX_TEMPLATES_API UClass* Z_Construct_UClass_ANavesUSFX_TemplatesGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX_Templates();
// End Cross Module References
	void ANavesUSFX_TemplatesGameMode::StaticRegisterNativesANavesUSFX_TemplatesGameMode()
	{
	}
	UClass* Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_NoRegister()
	{
		return ANavesUSFX_TemplatesGameMode::StaticClass();
	}
	struct Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX_Templates,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "NavesUSFX_TemplatesGameMode.h" },
		{ "ModuleRelativePath", "NavesUSFX_TemplatesGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANavesUSFX_TemplatesGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics::ClassParams = {
		&ANavesUSFX_TemplatesGameMode::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ANavesUSFX_TemplatesGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ANavesUSFX_TemplatesGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ANavesUSFX_TemplatesGameMode, 306825173);
	template<> NAVESUSFX_TEMPLATES_API UClass* StaticClass<ANavesUSFX_TemplatesGameMode>()
	{
		return ANavesUSFX_TemplatesGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ANavesUSFX_TemplatesGameMode(Z_Construct_UClass_ANavesUSFX_TemplatesGameMode, &ANavesUSFX_TemplatesGameMode::StaticClass, TEXT("/Script/NavesUSFX_Templates"), TEXT("ANavesUSFX_TemplatesGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANavesUSFX_TemplatesGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
