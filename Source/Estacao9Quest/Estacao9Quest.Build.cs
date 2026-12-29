// ESTACAO 9 - Missões, objetivos, recompensas e diário.
using UnrealBuildTool;

public class Estacao9Quest : ModuleRules
{
	public Estacao9Quest(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data",
			"Estacao9Faction"
		});
	}
}
