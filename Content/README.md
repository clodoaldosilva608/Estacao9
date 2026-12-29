# Content — convenções

Estrutura de assets do projeto UE5. Binários (`.uasset`, `.umap`) são
versionados com **Git LFS** (ver `.gitattributes` na raiz).

| Pasta | Conteúdo |
|---|---|
| `Maps/` | Mapas (World Partition) e mapas de teste por sistema |
| `Characters/` | Player, NPCs e criaturas (malhas, animação, Blueprints) |
| `Weapons/` | Armas e acessórios |
| `Vehicles/` | Veículos e montarias |
| `Environment/` | Arquitetura, props, vegetação e materiais |
| `UI/` | Widgets Common UI/UMG (HUD e menus) |
| `Audio/` | MetaSounds e música |
| `VFX/` | Sistemas Niagara |
| `Input/` | Input Actions e Input Mapping Contexts (Enhanced Input) |
| `Data/` | DataAssets/DataTables de itens, armas e loot |
| `Blueprints/` | Blueprints de cola/apresentação (sem balanceamento) |

Regras (Documentation/Unreal/UE5-01-ARQUITETURA.md e UE5-04-PIPELINE-ARTE.md):

- Asset externo só entra com licença verificável registrada.
- Balanceamento vive em `Data/`, nunca em grafo de Blueprint.
- Nomenclatura com prefixo de tipo (`BP_`, `SM_`, `SK_`, `M_`, `MI_`,
  `T_`, `IA_`, `IMC_`, `DA_`, `DT_`, `WBP_`, `NS_`, `MS_`).
- `Assets/` na raiz do repositório é material de origem/referência;
  o conteúdo do jogo vive aqui em `Content/`.
