// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "RecoilPatternEditorModule.h"

#include "AssetToolsModule.h"
#include "RecoilPatternAssetTypeActions.h"
#include "RecoilPattern.h"
#include "RecoilPatternEditor.h"

IMPLEMENT_MODULE(FRecoilPatternEditorModule, RecoilPatternEditor)

void FRecoilPatternEditorModule::StartupModule()
{
	const FAssetToolsModule& assetToolsModule = FModuleManager::LoadModuleChecked<FAssetToolsModule>("AssetTools");
	assetToolsModule.Get().RegisterAssetTypeActions(MakeShareable(new FRecoilPatternAssetTypeActions));
}

void FRecoilPatternEditorModule::ShutdownModule()
{

}

TSharedRef<IRecoilPatternEditor> FRecoilPatternEditorModule::CreateRecoilPatternEditor(const EToolkitMode::Type Mode, const TSharedPtr<class IToolkitHost>& InitToolkitHost, URecoilPattern* RecoilPattern)
{
	TSharedRef<FRecoilPatternEditor> recoilPatternEditor(new FRecoilPatternEditor());

	recoilPatternEditor->InitRecoilPatternEditor(Mode, InitToolkitHost, RecoilPattern);

	return recoilPatternEditor;
}
