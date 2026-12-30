# ESTAÇÃO 9 — Arquitetura Mestre

> Documento técnico principal do projeto. Ler depois do [README](../../README.md).
> Versão inicial consolidada em 26/12/2026 a partir das especificações do projeto “GAME: ESTAÇÃO 9”.
>
> **Série UE5 detalhada:** [índice](../Unreal/UE5-00-INDICE.md) ·
> [arquitetura](../Unreal/UE5-01-ARQUITETURA.md) ·
> [sistemas](../Unreal/UE5-02-SISTEMAS.md) ·
> [migração web→UE5](../Unreal/UE5-03-MIGRACAO-WEB-UE5.md) ·
> [pipeline de arte](../Unreal/UE5-04-PIPELINE-ARTE.md) ·
> [roadmap e qualidade](../Unreal/UE5-05-ROADMAP-QUALIDADE.md) ·
> [performance](../Unreal/UE5-06-PERFORMANCE.md)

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
| Apresentação | Câmera isométrica/top-down com zoom, base estratégica, veículos/telhados, acampamentos |

**Obsoleto:** Unity 6 + C# (URP/HDRP, Netcode, Addressables, DOTS/ECS) das primeiras iterações. Não usar como base de implementação.

## 2. Decisão nº 1 — câmera e apresentação (ADR-0001)

Especificação de apresentação e gameplay: câmera isométrica/top-down com zoom sobre cidade abandonada realista; personagem com mochila grande; combate corpo a corpo e com rifle com crosshair; subir em veículos e telhados para atirar de cima; base em local estratégico (área coberta, agricultura, cerca, entrada única, centro do mapa, perto dos acampamentos); veículos e cavalo utilizáveis; conversa com sobreviventes/acampamentos; exploração/loot contínuos. Mundo, história, nome, personagens e assets são próprios do ESTAÇÃO 9.

Detalhes de implementação a fechar no protótipo: ângulo exato, limites de zoom, rotação da câmera (se houver), comportamento em interiores e controles PC/console.

## 3. Módulos

`Core`, `Data`, `Player`, `Combat`, `Inventory`, `AI`, `World`, `Quest`, `Economy`, `Faction`, `Multiplayer`, `UI`, `Save`, `Audio`, `VFX` — responsabilidades, dependências em uma direção só e regras de GAS/Gameplay Tags em [UE5-01, seções 2–3](../Unreal/UE5-01-ARQUITETURA.md); resumo no README, seção 7.

Regras:

- Comunicação entre módulos por **eventos/interfaces/Gameplay Tags**; sem acoplamento direto circular.
- **Data-driven**: balanceamento em DataAssets/DataTables; proibido hardcoded.
- **Servidor autoritativo** em multiplayer; cliente prevê/apresenta. UI nunca decide regra de jogo.
- Cada módulo nasce com documento em `Documentation/Systems/` (ou seção em [UE5-02](../Unreal/UE5-02-SISTEMAS.md)), mapa de teste e testes automatizados.
- Mundo com World Partition, Data Layers, HLOD, Level Instances e PCG dimensionados pela câmera isométrica; rede com relevância/dormancy e persistência multiplayer transacional fora do servidor de jogo ([UE5-01, seções 4–5](../Unreal/UE5-01-ARQUITETURA.md)).

## 4. ADRs

Decisões de arquitetura são registradas como ADRs numerados nesta pasta (`ADR-0001-*.md`), com contexto, decisão, alternativas e consequências. Decisão sem ADR não é decisão do projeto.

## 5. Performance

Orçamentos de frame, subsistema, escalabilidade PC/console e regressão em mapa de referência definidos em [UE5-06](../Unreal/UE5-06-PERFORMANCE.md), com medição contínua e relatórios em `Reports/`. World Partition/Nanite/Lumen entram com prova de performance, não por padrão cego. Arte fotorrealista (Nanite/Lumen/MetaHuman/Megascans licenciado) segue [UE5-04](../Unreal/UE5-04-PIPELINE-ARTE.md); migração do protótipo web segue [UE5-03](../Unreal/UE5-03-MIGRACAO-WEB-UE5.md).
