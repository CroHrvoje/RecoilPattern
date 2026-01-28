// Copyright 2024 Hrvoje Jurkovic. All Rights Reserved.

namespace UnrealBuildTool.Rules
{
	public class RecoilPattern : ModuleRules
	{
		public RecoilPattern(ReadOnlyTargetRules Target) : base(Target)
		{
			PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;

			PublicDependencyModuleNames.AddRange(
			new string[] {
				"Core",
				"CoreUObject",
				"Engine"
			}
			);
		}
	}
}
 
