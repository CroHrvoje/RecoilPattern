// Copyright 2024 Hrvoje Jurkovi?. All Rights Reserved.

#include "RecoilPatternAssetTypeActions.h"

#include "RecoilPattern.h"
#include "RecoilPatternEditorModule.h"
#include "Widgets/Images/SImage.h"
#include "Widgets/SOverlay.h"

FText FRecoilPatternAssetTypeActions::GetName() const
{
	return NSLOCTEXT("AssetTypeActions", "RecoilPatternAssetTypeActions", "Recoil Pattern");
}

FColor FRecoilPatternAssetTypeActions::GetTypeColor() const
{
	return FColor(78, 40, 165);
}

uint32 FRecoilPatternAssetTypeActions::GetCategories()
{
	return EAssetTypeCategories::Misc;
}

UClass* FRecoilPatternAssetTypeActions::GetSupportedClass() const
{
	return URecoilPattern::StaticClass();
}

void FRecoilPatternAssetTypeActions::OpenAssetEditor(const TArray<UObject*>& InObjects, TSharedPtr<class IToolkitHost> EditWithinLevelEditor /*= TSharedPtr<IToolkitHost>()*/)
{
	FRecoilPatternEditorModule& recoilPatternEditorModule = FModuleManager::LoadModuleChecked<FRecoilPatternEditorModule>("RecoilPatternEditor");

	EToolkitMode::Type mode = EditWithinLevelEditor.IsValid() ? EToolkitMode::WorldCentric : EToolkitMode::Standalone;

	for (auto& object : InObjects)
	{
		if (const auto recoilPattern = Cast<URecoilPattern>(object))
		{
			recoilPatternEditorModule.CreateRecoilPatternEditor(mode, EditWithinLevelEditor, recoilPattern);
		}
	}
}