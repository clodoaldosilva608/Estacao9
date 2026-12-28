# UE5-01 — Arquitetura

> Arquitetura técnica do ESTAÇÃO 9 em Unreal Engine 5 (UE5.7/5.8).
> Complementa a [arquitetura mestre](../Architecture/ARCHITECTURE.md) e o
> [mapa de sistemas](../Systems/SYSTEMS.md). Sistemas em detalhe:
> [UE5-02-SISTEMAS.md](UE5-02-SISTEMAS.md).

## 1. Decisões vigentes

| Área | Decisão | Estado |
|---|---|---|
| Engine | Unreal Engine 5 (UE5.7/5.8) | Decidido |
| Linguagens | C++ para sistemas; Blueprints para conteúdo e cola de apresentação | Decidido |
| Gameplay | Gameplay Ability System (GAS) + Gameplay Tags + Gameplay Effects | Decidido |
| Input | Enhanced Input (mapeamentos por contexto: a pé, veículo, montaria, UI) | Decidido |
| UI | Common UI + UMG; navegação completa por teclado/mouse e controle | Decidido |
| Mundo | World Partition (streaming), Data Layers, HLOD, Level Instances, PCG para povoamento | Decidido |
| Renderização | Nanite (geometria), Lumen (GI/reflexos), Virtual Shadow Maps, TSR | Decidido, com orçamento em UE5-06 |
| VFX / Áudio / Física | Niagara · MetaSounds · Chaos (destruição localizada e veículos) | Decidido |
| IA | Mass AI para multidão/fauna em massa; StateTree/Behavior Tree + EQS para IA individual; Smart Objects para interação com o cenário | Decidido |
| Personagens | MetaHuman quando aplicável (UE5-04), com LOD e orçamento próprios | A validar por orçamento |
| Multiplayer | Servidor dedicado, replicação autoritativa; Epic Online Services para sessão/identidade quando aplicável | Decidido |
| Plataformas | PC (Steam/Epic), PS5, Xbox | Decidido |
| Versionamento | Git + GitHub + Git LFS para binários; One File Per Actor no mapa | Decidido |

Direções anteriores fora desta tabela não guiam implementação. Mudança em
qualquer linha exige ADR em `Documentation/Architecture/` e atualização
dos documentos afetados no mesmo commit/PR.

## 2. Módulos e dependências

O código C++ vive em módulos Unreal com dependência em uma direção só
(de cima para baixo na tabela; módulo de baixo nunca conhece o de cima).
Comunicação entre módulos é por **interfaces, Gameplay Tags e eventos**
(Gameplay Message Router / delegados), nunca por acoplamento direto
circular.

| Módulo | Responsabilidade | Depende de |
|---|---|---|
| `Estacao9Core` | Tipos, Gameplay Tags, utilidades, configuração, barramento de eventos, constantes de projeto | — |
| `Estacao9Data` | Definições data-driven: itens, armas, receitas, facções, loot tables (DataAssets/DataTables) e validação de dados | Core |
| `Estacao9Player` | Personagem, movimento, câmera isométrica, estados, atributos de sobrevivência (GAS) | Core, Data |
| `Estacao9Combat` | Armas, balística, dano, corpo a corpo, furtividade, feedback de impacto | Core, Data, Player |
| `Estacao9Inventory` | Inventário, peso/volume, contêineres, loot, crafting, reparo | Core, Data |
| `Estacao9AI` | Percepção, comportamento, Mass AI, criaturas e NPCs | Core, Data, Combat |
| `Estacao9World` | Regiões, clima, dia/noite, contaminação, base building, agricultura, veículos/montarias, eventos dinâmicos | Core, Data, Inventory |
| `Estacao9Quest` | Missões, objetivos, recompensas, diário | Core, Data, Faction |
| `Estacao9Faction` | Facções, reputação, acampamentos, traders | Core, Data, Economy |
| `Estacao9Economy` | Preços dinâmicos, escassez, comércio jogador↔NPC e jogador↔jogador | Core, Data, Inventory |
| `Estacao9Multiplayer` | Sessão, servidor dedicado, extração, persistência de personagem/base, anti-exploit de rede | Core, Data, Inventory, World |
| `Estacao9UI` | HUD, menus, inventário visual, mapa, diálogo, acessibilidade | Core, Data (somente leitura de estado replicado) |
| `Estacao9Audio` / `Estacao9VFX` | MetaSounds, mixagem, Niagara, feedback audiovisual | Core |
| `Estacao9Save` | Persistência local (single-player/offline) e serialização versionada | Core, Data |

Regras:

- **UI nunca decide regra de jogo.** UI lê estado replicado e envia
  intenções (RPCs validados no servidor).
- **Blueprint não guarda balanceamento.** Blueprint de conteúdo referencia
  DataAssets; número de dano, preço ou fome em grafo é defeito de revisão.
- **Nomenclatura Unreal/C++**: prefixos `A`, `U`, `F`, `E`, `I`; código em
  inglês, documentação em português.
- Cada módulo nasce com documento em `Documentation/Systems/` (ou seção
  em UE5-02), testes automatizados e um mapa de teste mínimo jogável.

## 3. Gameplay Ability System como espinha dorsal

- **Atributos** (vida, fome, sede, stamina, contaminação, temperatura
  corporal) em AttributeSets por domínio, com valores-base vindos de
  DataAssets e modificadores por Gameplay Effects (comida, doença,
  colete, clima).
- **Abilities** para ações com custo/cooldown/animação: atirar,
  recarregar, corpo a corpo, curar, comer, dirigir, montar, interagir.
  Ability é ativada no cliente para responsividade e **confirmada no
  servidor** quando afeta mundo, inventário ou outro jogador.
- **Gameplay Tags** identificam estado e conteúdo
  (`State.Infected`, `Item.Weapon.Rifle`, `Faction.Camp.North`,
  `Zone.Extraction.Active`). Tags são o vocabulário comum entre código,
  dados, UI, áudio e VFX — sem strings soltas.
- **Cues** (Gameplay Cues) disparam feedback audiovisual replicado
  (impacto, sangramento, contaminação) sem acoplar Combat a Audio/VFX.

## 4. Mundo: World Partition, câmera isométrica e densidade

A câmera isométrica enxerga uma área ampla e densa de uma vez; o mundo é
projetado para isso:

- **World Partition** com grid de streaming dimensionado pela distância
  de visão da câmera no zoom máximo, não por chute: célula carrega antes
  de entrar no enquadramento em qualquer velocidade de deslocamento
  (a pé, cavalo, veículo).
- **Data Layers** separam camadas de conteúdo (geometria base, loot,
  acampamentos, eventos, contaminação) para ligar/desligar por estado do
  mundo e por plataforma.
- **HLOD** para quarteirões distantes: silhueta e material legíveis no
  zoom afastado sem pagar o custo do detalhe próximo.
- **Level Instances** para prédios e interiores reutilizáveis com
  variação (fachada, dano, loot, ocupação), editáveis sem duplicar mapa.
- **PCG** (Procedural Content Generation) povoa vegetação, entulho,
  destroços e props por regras de bioma/bairro, com semente registrada
  para o resultado ser reproduzível e revisável — povoamento procedural
  não substitui direção de arte nos locais heroicos (base, acampamentos,
  Estação 9).
- **Oclusão e interiores**: telhados e andares superiores somem/esmaecem
  quando o personagem entra (corte por material ou troca de camada),
  mantendo leitura do interior sem perder a referência do entorno. A
  regra é a mesma para NPCs visíveis e para o combate com altura.
- **Origem e precisão**: coordenadas do mapa real convertidas para o
  sistema do Unreal (centímetros) com origem local registrada; mundo
  grande usa as soluções de precisão da engine e streaming, sem
  deslocar gameplay para coordenadas extremas (detalhe em UE5-03).

## 5. Rede e persistência

- **Servidor dedicado autoritativo** é a fonte da verdade de: posição
  validada, dano, morte, loot gerado, inventário, crafting, economia,
  reputação, estado da base e extração.
- **Cliente prevê** movimento próprio e apresentação de tiro; servidor
  reconcilia. Divergência além da tolerância corrige o cliente, nunca o
  servidor.
- **Relevância e replicação por proximidade**: com câmera ampla e muitos
  atores, replicar tudo para todos não escala. Usar distância de
  relevância, dormancy para atores parados e replicação por frequência
  conforme importância (jogador próximo > loot distante > decoração).
  A adoção de sistemas de replicação mais novos da engine é decisão a
  validar com medição e ADR próprio, não premissa.
- **Persistência multiplayer** (personagem, base, economia, reputação)
  vive fora do processo do servidor de jogo, em serviço de backend com
  escrita transacional: morte/extraction grava uma vez, sem duplicar
  item em reconexão ou queda. `SaveGame` local serve ao modo
  single-player/offline e a preferências, não à economia multiplayer.
- **Anti-exploit por desenho**: toda RPC valida posse, distância,
  cooldown, quantidade e estado; loot e preço são gerados no servidor;
  cliente nunca informa dano, item criado ou saldo.
- **Sessão e identidade** via Epic Online Services (ou equivalente por
  plataforma) quando aplicável; contas de plataforma não substituem a
  validação do servidor.

## 6. Dados e conteúdo

- Catálogos (itens, armas, receitas, criaturas, facções, missões) em
  DataAssets/DataTables com **ID estável por tag**; renomear exibição não
  quebra save nem rede.
- **Validação automática de dados** em CI/editor: referência quebrada,
  item sem ícone/peso/raridade, receita com ciclo, loot table vazia ou
  preço negativo reprovam o build de conteúdo.
- Localização desde o início: texto de UI e diálogo em tabelas
  localizáveis; nenhum texto final hardcoded em Blueprint.
- Acessibilidade como requisito de arquitetura de UI: remapeamento de
  controles, escala de texto, contraste, legendas de áudio relevante e
  opções de câmera/zoom (critérios em UE5-05).

## 7. Build, testes e qualidade contínua

- **Builds**: Editor (desenvolvimento), Development e Shipping para
  cliente e servidor dedicado; símbolos e logs preservados por build.
- **Testes automatizados** (Automation Framework/Gauntlet) por módulo:
  regra de sobrevivência, dano, inventário/crafting, loot, economia,
  extração e regressão de performance em mapas de referência.
- **Mapas de teste** pequenos e determinísticos por sistema, além do
  mapa do mundo; sistema novo sem mapa de teste não está pronto.
- **CI** compila C++, valida dados, roda testes e gera relatório em
  `Reports/`; regressão de frame time no mapa de referência bloqueia
  merge (UE5-06).
- **Versionamento de assets**: Git LFS para binários, One File Per Actor
  para o mapa, convenção de pastas em `Content/` por módulo/domínio e
  decisão registrada sobre `Assets/` × `Content/` antes do primeiro
  import (UE5-03, etapa M0).

## 8. Perguntas abertas (a validar, com ADR quando fechadas)

1. Ângulo exato, limites de zoom e rotação (se houver) da câmera;
   comportamento em interior e em veículo.
2. Tamanho do mundo jogável final e recorte de regiões por fase.
3. Quantidade de jogadores por servidor e desenho de zonas
   (mundo persistente único × instâncias de extração).
4. MetaHuman em todos os NPCs nomeados ou só em personagens heroicos,
   conforme orçamento medido (UE5-04/UE5-06).
5. Backend de persistência multiplayer: serviço próprio × solução
   gerenciada, com custo e operação avaliados antes da Fase 6.
