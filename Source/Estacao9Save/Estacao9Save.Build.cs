// ESTACAO 9 - Persistência local versionada (single-player/offline).
using UnrealBuildTool;

public class Estacao9Save : ModuleRules
{
	public Estacao9Save(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Data"
		});
	}
}
