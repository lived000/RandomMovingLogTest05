// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class test05 : ModuleRules
{
	public test05(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
