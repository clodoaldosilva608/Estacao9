// ESTACAO 9 - alvo Server.
using UnrealBuildTool;
using System.Collections.Generic;

public class Estacao9ServerTarget : TargetRules
{
	public Estacao9ServerTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Server;
		DefaultBuildSettings = BuildSettingsVersion.Latest;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.AddRange(new string[] { "Estacao9" });
	}
}
