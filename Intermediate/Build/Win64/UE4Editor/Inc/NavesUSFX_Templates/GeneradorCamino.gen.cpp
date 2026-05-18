// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX_Templates/GeneradorCamino.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGeneradorCamino() {}
// Cross Module References
	NAVESUSFX_TEMPLATES_API UClass* Z_Construct_UClass_AGeneradorCamino_NoRegister();
	NAVESUSFX_TEMPLATES_API UClass* Z_Construct_UClass_AGeneradorCamino();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX_Templates();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	NAVESUSFX_TEMPLATES_API UClass* Z_Construct_UClass_ABloque_NoRegister();
// End Cross Module References
	void AGeneradorCamino::StaticRegisterNativesAGeneradorCamino()
	{
	}
	UClass* Z_Construct_UClass_AGeneradorCamino_NoRegister()
	{
		return AGeneradorCamino::StaticClass();
	}
	struct Z_Construct_UClass_AGeneradorCamino_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ClaseBloque_MetaData[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_ClaseBloque;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AGeneradorCamino_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX_Templates,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGeneradorCamino_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "GeneradorCamino.h" },
		{ "ModuleRelativePath", "GeneradorCamino.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGeneradorCamino_Statics::NewProp_ClaseBloque_MetaData[] = {
		{ "Category", "GeneradorCamino" },
		{ "ModuleRelativePath", "GeneradorCamino.h" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGeneradorCamino_Statics::NewProp_ClaseBloque = { "ClaseBloque", nullptr, (EPropertyFlags)0x0014000000000001, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AGeneradorCamino, ClaseBloque), Z_Construct_UClass_ABloque_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(Z_Construct_UClass_AGeneradorCamino_Statics::NewProp_ClaseBloque_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGeneradorCamino_Statics::NewProp_ClaseBloque_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGeneradorCamino_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGeneradorCamino_Statics::NewProp_ClaseBloque,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AGeneradorCamino_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGeneradorCamino>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AGeneradorCamino_Statics::ClassParams = {
		&AGeneradorCamino::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AGeneradorCamino_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AGeneradorCamino_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AGeneradorCamino_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AGeneradorCamino_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AGeneradorCamino()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AGeneradorCamino_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AGeneradorCamino, 523804491);
	template<> NAVESUSFX_TEMPLATES_API UClass* StaticClass<AGeneradorCamino>()
	{
		return AGeneradorCamino::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AGeneradorCamino(Z_Construct_UClass_AGeneradorCamino, &AGeneradorCamino::StaticClass, TEXT("/Script/NavesUSFX_Templates"), TEXT("AGeneradorCamino"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AGeneradorCamino);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
