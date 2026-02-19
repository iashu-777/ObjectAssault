// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class ObjectAssault : ModuleRules
{
	public ObjectAssault(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"ObjectAssault",
			"ObjectAssault/Variant_Platforming",
			"ObjectAssault/Variant_Platforming/Animation",
			"ObjectAssault/Variant_Combat",
			"ObjectAssault/Variant_Combat/AI",
			"ObjectAssault/Variant_Combat/Animation",
			"ObjectAssault/Variant_Combat/Gameplay",
			"ObjectAssault/Variant_Combat/Interfaces",
			"ObjectAssault/Variant_Combat/UI",
			"ObjectAssault/Variant_SideScrolling",
			"ObjectAssault/Variant_SideScrolling/AI",
			"ObjectAssault/Variant_SideScrolling/Gameplay",
			"ObjectAssault/Variant_SideScrolling/Interfaces",
			"ObjectAssault/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
