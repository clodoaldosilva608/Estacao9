// ESTACAO 9 - Percepção e comportamento de criaturas, infectados e NPCs.
using UnrealBuildTool;

public class Estacao9AI : ModuleRules
{
	public Estacao9AI(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data",
			"Estacao9Combat",
			"AIModule",
			"GameplayTags"
		});
	}
}
