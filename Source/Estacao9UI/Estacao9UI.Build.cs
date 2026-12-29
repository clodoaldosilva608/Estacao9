// ESTACAO 9 - HUD e menus (Common UI/UMG). UI lê estado, nunca decide regra.
using UnrealBuildTool;

public class Estacao9UI : ModuleRules
{
	public Estacao9UI(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data",
			"UMG",
			"Slate",
			"SlateCore",
			"CommonUI",
			"GameplayTags"
		});
	}
}
