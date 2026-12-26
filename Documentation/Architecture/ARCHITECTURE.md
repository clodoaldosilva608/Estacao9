# ESTAÇÃO 9 — Arquitetura Mestre

> Documento técnico principal do projeto. Ler depois do [README](../../README.md).
> Versão inicial consolidada em 26/12/2026 a partir das especificações do projeto “GAME: ESTAÇÃO 9” e da referência visual/de gameplay definida pelo dono (HumanitZ).

## 1. Decisões vigentes

| Tema | Decisão |
|---|---|
| Engine | Unreal Engine 5 (UE5.7/5.8) |
| Linguagens | C++ (sistemas) + Blueprints (conteúdo) |
| Gameplay | Gameplay Ability System (GAS), Enhanced Input, Common UI |
| Mundo | World Partition, Lumen, Nanite |
| VFX/Áudio/Física | Niagara, MetaSounds, Chaos |
| IA | Mass AI + Behavior Trees/EQS |
| Multiplayer | Servidor dedicado, servidor autoritativo |
| Plataformas | PC, PS5, Xbox, Steam/Epic |
| Versionamento | Git/GitHub + Git LFS |
| Referência de apresentação | HumanitZ: câmera isométrica/top-down com zoom, base estratégica, veículos/telhados, acampamentos |

**Obsoleto:** Unity 6 + C# (URP/HDRP, Netcode, Addressables, DOTS/ECS) das primeiras iterações. Não usar como base de implementação.

## 2. Decisão pendente nº 1 — câmera

A referência HumanitZ fixa apresentação isométrica/top-down. Antes do primeiro código de personagem/câmera, registrar ADR escolhendo:

- isométrica fixa (ângulo travado, zoom), ou
- isométrica rotacionável (rotação livre/90°), ou
- híbrida (isométrica no mundo, outra câmera em interiores/combate).

Critérios: legibilidade tática, subir em telhados/veículos, interiores, performance, controles PC/console e acessibilidade.

## 3. Módulos

`Core`, `Player`, `Combat`, `Inventory`, `AI`, `World`, `Quest`, `Economy`, `Faction`, `Multiplayer`, `UI`, `Save`, `Audio`, `VFX` — responsabilidades no README, seção 7.

Regras:

- Comunicação entre módulos por **eventos/interfaces**; sem acoplamento direto circular.
- **Data-driven**: balanceamento em DataAssets/DataTables; proibido hardcoded.
- **Servidor autoritativo** em multiplayer; cliente prevê/apresenta.
- Cada módulo nasce com documento em `Documentation/Systems/` e testes em `Tests/`.

## 4. ADRs

Decisões de arquitetura são registradas como ADRs numerados nesta pasta (`ADR-0001-*.md`), com contexto, decisão, alternativas e consequências. Decisão sem ADR não é decisão do projeto.

## 5. Performance

Orçamento de frame por plataforma a definir antes do protótipo jogável, com medição contínua (Reports/). World Partition/Nanite/Lumen entram com prova de performance, não por padrão cego.
