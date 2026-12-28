// ESTACAO 9 - alvo Game.
using UnrealBuildTool;
using System.Collections.Generic;

public class Estacao9Target : TargetRules
{
	public Estacao9Target(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.AddRange(new string[] { "Estacao9" });
	}
}
