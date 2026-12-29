// ESTACAO 9 - MetaSounds, mixagem e feedback sonoro.
using UnrealBuildTool;

public class Estacao9Audio : ModuleRules
{
	public Estacao9Audio(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"MetasoundEngine"
		});
	}
}
