// Copyright 2024 Hrvoje Jurkovic. All Rights Reserved.

namespace UnrealBuildTool.Rules
{
	public class RecoilPatternEditor : ModuleRules
	{
		public RecoilPatternEditor(ReadOnlyTargetRules Target) : base(Target)
		{
			PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

			PublicDependencyModuleNames.AddRange(
			new string[] {
				"Core",
				"CoreUObject",
				"Engine",
                "InputCore",
                "Slate",
				"SlateCore",
                "PropertyEditor",
                "UnrealEd",
                "EditorStyle",
                "AssetTools",
                "GraphEditor",
                "CurveEditor",
                "ApplicationCore",
                "Projects",
                "RecoilPattern"
			}
			);
		}
	}
}
 
