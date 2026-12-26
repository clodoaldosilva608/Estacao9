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

## 2. Decisão nº 1 — câmera e apresentação (ADR-0001)

**Decisão do dono do projeto, 26/12/2026: “Quero exatamente como no vídeo que te mandei.”**

A referência HumanitZ é especificação vinculante: câmera isométrica/top-down com zoom sobre cidade abandonada realista; personagem com mochila grande; combate corpo a corpo e com rifle com crosshair; subir em veículos e telhados para atirar de cima; base em local estratégico (área coberta, agricultura, cerca, entrada única, centro do mapa, perto dos acampamentos); veículos e cavalo utilizáveis; conversa com sobreviventes/acampamentos; exploração/loot contínuos. Onde qualquer documento divergir do vídeo, vale o vídeo. Mundo, história, nome, personagens e assets são próprios do ESTAÇÃO 9 — nenhum conteúdo de terceiros é copiado.

Detalhes de implementação a fechar no protótipo (sem mudar a decisão): ângulo exato, limites de zoom, rotação da câmera (se houver), comportamento em interiores e controles PC/console — sempre medidos contra o vídeo de referência.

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
