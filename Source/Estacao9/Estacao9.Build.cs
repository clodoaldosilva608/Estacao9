// ESTACAO 9 - Módulo primário do jogo: GameMode e cola de inicialização.
using UnrealBuildTool;

public class Estacao9 : ModuleRules
{
	public Estacao9(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[]
		{
			"Core",
			"CoreUObject",
			"Engine",
			"Estacao9Core",
			"Estacao9Player",
			"Estacao9UI"
		});
	}
}
