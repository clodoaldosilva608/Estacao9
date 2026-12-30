# ESTAÇÃO 9

![ESTAÇÃO 9 — cidade abandonada, sobrevivente e base cercada](assets/banner-estacao9.webp)

**▶ Jogar o protótipo agora: https://estacao9.pages.dev** (PWA instalável no celular; migrado da Vercel para o Cloudflare Pages em 29/12/2026, projeto na Vercel pausado)

> **Survival / extraction RPG-shooter pós-apocalíptico de mundo aberto**, ambientado em **2049** na fictícia **República de Alvorada**, ao redor de uma instalação militar/científica abandonada — a **Estação 9** — e do patógeno que escapou dela.
>
> Engine oficial: **Unreal Engine 5** (UE5.7/5.8) · **C++ + Blueprints** · multiplayer com servidor dedicado · PC, PS5, Xbox, Steam/Epic.
>
> Este repositório é a **fonte única da verdade** do projeto: documentação primeiro, implementação em incrementos pequenos, um sistema por vez, com testes e commits Git.

---

## Sumário

1. [Visão do jogo](#1-visão-do-jogo)
2. [Referência visual e de gameplay](#2-referência-visual-e-de-gameplay)
3. [Pilares de design](#3-pilares-de-design)
4. [Mundo e narrativa](#4-mundo-e-narrativa)
5. [Gameplay](#5-gameplay)
6. [Stack técnica](#6-stack-técnica)
7. [Arquitetura modular](#7-arquitetura-modular)
8. [Estrutura do repositório](#8-estrutura-do-repositório)
9. [Documentação](#9-documentação)
10. [Fluxo de trabalho](#10-fluxo-de-trabalho)
11. [Padrões de código](#11-padrões-de-código)
12. [Como começar (desenvolvimento)](#12-como-começar-desenvolvimento)
13. [Roadmap](#13-roadmap)
14. [Monetização](#14-monetização)
15. [Estado atual e decisões](#15-estado-atual-e-decisões)
16. [Licença e propriedade](#16-licença-e-propriedade)

---

## 1. Visão do jogo

**ESTAÇÃO 9** é um jogo de sobrevivência e extração em mundo aberto, de escala ambiciosa (referência AAA), no qual o jogador explora uma região devastada por um patógeno, saqueia, constrói base, negocia com facções, enfrenta criaturas mutantes e outros jogadores em zonas de extração PvE/PvP — e precisa sair vivo com o que coletou.

Influências declaradas do projeto: **S.T.A.L.K.E.R.**, **Escape from Tarkov**, **DayZ**, **Metro** e **The Division**.

O coração do jogo é a tensão entre **risco e recompensa**: cada incursão pode render equipamento raro, mas morrer significa perder o que foi levado/coletado. A base do jogador, as facções e a economia viva dão motivo para voltar — e para sair de novo.

## 2. Referência visual e de gameplay

A apresentação e o gameplay do ESTAÇÃO 9 seguem esta especificação:

- **Câmera isométrica/top-down com zoom**, cidade abandonada realista e detalhada: ruas rachadas, carros destruídos, vegetação tomando as construções, destroços e corpos pelo cenário.
- Personagem com **mochila grande**, combate **corpo a corpo e com rifle**, mira com crosshair, possibilidade de **subir em veículos e telhados** para atirar de posição elevada.
- **Base em local estratégico** (ex.: um Corpo de Bombeiros): área coberta para armazenamento/oficina, área aberta para **agricultura**, **grade/cerca de segurança**, **entrada única** defensável, localização central no mapa e próxima dos acampamentos de sobreviventes.
- **Veículos utilizáveis** (picape com carga, caminhões de bombeiro), **cavalo** como montaria, **conversa com sobreviventes e acampamentos** (líderes, missões, reputação) e exploração/loot contínuos pela cidade.

> Especificação de apresentação e gameplay: câmera isométrica/top-down com zoom, personagem com mochila grande, combate corpo a corpo e com rifle, subir em veículos e telhados, base em local estratégico com entrada única/cerca/agricultura, veículos e cavalo utilizáveis, acampamentos com conversa/reputação e exploração/loot pela cidade abandonada — com mundo, história, nome, personagens e assets próprios do ESTAÇÃO 9.

## 3. Pilares de design

1. **Sobrevivência real** — fome, sede, saúde, radiação/contaminação e doenças são sistemas vivos, não barras decorativas.
2. **Gunplay tático** — armas com comportamento, manutenção e munição que importam; combate recompensa posicionamento (inclusive altura: telhados e veículos).
3. **Loot e crafting** — saquear, desmontar, fabricar e melhorar equipamento é o motor da progressão.
4. **Mundo vivo** — clima dinâmico, ciclo dia/noite, ecossistema com criaturas mutantes e simulação contínua da região.
5. **Facções e reputação** — escolhas têm consequência; acampamentos e facções reagem ao jogador.
6. **Economia e comércio** — traders, preços dinâmicos e escassez real.
7. **Base building** — escolher, fortificar e defender um local (entrada única, cerca, agricultura, armazenamento).
8. **Veículos e montarias** — transporte, carga e fuga fazem parte do loop.
9. **Extração PvE/PvP** — zonas de alto risco/alta recompensa com ponto de extração.
10. **Sem pay-to-win** — monetização nunca vende vantagem de gameplay (ver seção 14).

## 4. Mundo e narrativa

- **Ano:** 2049.
- **Local:** República de Alvorada (país fictício), região ao redor da instalação **Estação 9** — complexo militar/científico abandonado de onde um patógeno escapou.
- **Regiões do mapa:** zonas urbanas abandonadas, instalações industriais/militares, áreas rurais e florestais, acampamentos de sobreviventes e a zona de contaminação ao redor da Estação 9 (detalhar em `Documentation/GameDesign/WORLD.md`).
- **Facções:** grupos de sobreviventes, militares remanescentes, cultos/colecionadores do patógeno e comerciantes — cada um com território, reputação e missões (detalhar em `Documentation/GameDesign/`).
- **Criaturas:** fauna mutante e infectados em escalas de ameaça, incluindo chefes (bosses) de região.
- **Narrativa:** descoberta progressiva do que aconteceu na Estação 9 por meio de missões, documentos, ambientes e NPCs (detalhar em `Documentation/Narrative/`).

> Os detalhes de regiões, facções, personagens/classes, arsenal (120+ armas citadas nas iterações de design), chefes e temporadas foram expandidos nas conversas de design do projeto e devem ser consolidados nos documentos de `Documentation/` antes de virarem implementação. O que está neste README é o núcleo decidido; o restante é material de design a validar.

## 5. Gameplay

### 5.1 Loop principal

1. **Preparar** na base: equipamento, comida, água, remédios, munição.
2. **Incursionar**: explorar, saquear, caçar, negociar, cumprir missões.
3. **Sobreviver**: fome/sede/saúde/contaminação, clima, noite, criaturas e outros jogadores.
4. **Extrair ou voltar** com o loot — morrer custa o que foi levado/coletado.
5. **Investir**: melhorar base, equipamento, reputação e economia; desbloquear incursões mais profundas e perigosas (rumo à Estação 9).

### 5.2 Sistemas de gameplay

| Sistema | Resumo |
|---|---|
| Sobrevivência | Fome, sede, saúde, radiação/contaminação, doenças, temperatura/clima |
| Combate | Armas de fogo táticas, corpo a corpo, posicionamento/altura, furtividade |
| Inventário e loot | Peso/volume, mochila, contêineres, loot por raridade e região |
| Crafting | Receitas, bancadas, desmontagem, reparo e melhoria de equipamento |
| Base building | Local estratégico, cerca/entrada única, agricultura, armazenamento, defesa |
| Veículos/montarias | Picape com carga, veículos especiais, cavalo; combustível e manutenção |
| Facções/reputação | Acampamentos, líderes, missões, consequências |
| Missões (quests) | Principais, secundárias, de facção e eventos dinâmicos |
| Economia | Traders, preços dinâmicos, escassez, comércio entre jogadores |
| Mundo vivo | Clima dinâmico, dia/noite, ecossistema mutante, simulação da região |
| Extração | Zonas PvE/PvP de alto risco com pontos de extração |
| Progressão | Personagem/classes, habilidades, temporadas (sem pay-to-win) |

## 6. Stack técnica

| Área | Decisão oficial |
|---|---|
| Engine | **Unreal Engine 5** (UE5.7/5.8) |
| Linguagens | **C++** (sistemas) + **Blueprints** (conteúdo/cola) |
| Gameplay framework | **Gameplay Ability System (GAS)** |
| Input | **Enhanced Input** |
| UI | **Common UI** |
| Mundo | **World Partition** (streaming), **Lumen** (iluminação), **Nanite** (geometria) |
| VFX | **Niagara** |
| Áudio | **MetaSounds** |
| Física/destruição | **Chaos** |
| IA em massa | **Mass AI** (+ Behavior Trees/EQS para IA individual) |
| Personagens | **MetaHuman** (quando aplicável) |
| Multiplayer | **Servidor dedicado**, replicação autoritativa no servidor |
| Plataformas-alvo | PC, PS5, Xbox, Steam/Epic |
| Versionamento | **Git + GitHub**, com **Git LFS** para assets binários |

> ❌ **Obsoleto:** as primeiras iterações do projeto usavam **Unity 6 + C#** (URP/HDRP, Netcode for GameObjects, Addressables, DOTS/ECS). Essa direção foi **substituída** pela Unreal Engine 5. Documentos antigos de Unity/C# **não devem** guiar implementação; se algum for importado para este repositório, deve ser marcado como obsoleto e atualizado antes do uso.

## 7. Arquitetura modular

O código é organizado em módulos com responsabilidades claras, comunicação **orientada a eventos** e design **data-driven** (DataAssets/DataTables — sem valores hardcoded):

| Módulo | Responsabilidade |
|---|---|
| `Core` | Fundação: tipos, utilidades, eventos globais, configuração |
| `Player` | Personagem, movimento, câmera, estados do jogador |
| `Combat` | Armas, dano, balística, corpo a corpo |
| `Inventory` | Itens, mochila, contêineres, loot |
| `AI` | Criaturas, NPCs, percepção, comportamento |
| `World` | Regiões, clima, dia/noite, contaminação, eventos do mundo |
| `Quest` | Missões, objetivos, recompensas |
| `Economy` | Traders, preços, comércio |
| `Faction` | Facções, reputação, acampamentos |
| `Multiplayer` | Sessão, replicação, servidor dedicado, extração |
| `UI` | HUD, menus, inventário visual, mapa |
| `Save` | Persistência de personagem, base e mundo |
| `Audio` | MetaSounds, ambientes, mixagem |
| `VFX` | Niagara, efeitos de combate e ambiente |

Detalhes, diagramas e decisões de arquitetura vivem em [`Documentation/Architecture/ARCHITECTURE.md`](Documentation/Architecture/ARCHITECTURE.md) — o documento técnico principal, lido logo depois deste README.

## 8. Estrutura do repositório

```text
Estacao9/
├── README.md                  ← você está aqui (ponto de entrada)
├── .gitignore                 ← regras do Unreal Engine + Git LFS
├── Documentation/
│   ├── Architecture/          ← ARCHITECTURE.md e decisões técnicas (ADR)
│   ├── Systems/               ← SYSTEMS.md e um documento por sistema
│   ├── GameDesign/            ← GAMEPLAY.md, CHARACTERS.md, WORLD.md,
│   │                            ECONOMY.md, AI.md, UI.md, MULTIPLAYER.md
│   ├── Art/                   ← direção de arte, referências visuais
│   ├── Audio/                 ← direção de áudio
│   ├── Narrative/             ← história, facções, missões
│   ├── Roadmap/               ← ROADMAP.md e planejamento por fases
│   └── Unreal/                ← série UE5-00…UE5-06 (arquitetura, sistemas,
│                                migração, arte, roadmap/qualidade, performance)
├── Source/                    ← código C++ do projeto Unreal (módulos da seção 7)
├── Assets/                    ← conteúdo do jogo (Blueprints, mapas, materiais…)
├── Tests/                     ← testes automatizados
├── Builds/                    ← artefatos de build (não versionar binários grandes; ver .gitignore)
└── Reports/                   ← relatórios de validação, performance e playtests
```

> Observação: em projetos Unreal, a pasta `Content/` é onde a engine guarda os assets. Ao criar o projeto `.uproject`, decidir e registrar se `Assets/` será renomeada/linkada para `Content/` ou se o conteúdo viverá em `Content/` e `Assets/` guardará fontes (arquivos-fonte de arte). Registrar a decisão em `Documentation/Architecture/`.

## 9. Documentação

Ordem de leitura para quem entra no projeto (humano ou IA):

1. **Este README** — visão geral e regras do repositório.
2. [`Documentation/Architecture/ARCHITECTURE.md`](Documentation/Architecture/ARCHITECTURE.md) — arquitetura mestre.
3. [`Documentation/Unreal/UE5-00-INDICE.md`](Documentation/Unreal/UE5-00-INDICE.md) — série UE5: arquitetura, sistemas, migração web→UE5, pipeline de arte fotorrealista, roadmap/qualidade e performance PC/console.
4. `Documentation/Systems/SYSTEMS.md` — mapa dos sistemas.
5. `Documentation/GameDesign/GAMEPLAY.md` — design de gameplay.
6. `Documentation/Roadmap/ROADMAP.md` — fases e prioridades.

Documentos previstos (criar conforme cada sistema entrar em pauta — documentação primeiro, código depois):

- `Documentation/GameDesign/CHARACTERS.md` · `WORLD.md` · `ECONOMY.md` · `AI.md` · `UI.md` · `MULTIPLAYER.md`
- `Documentation/Architecture/` — ADRs (Architecture Decision Records) numerados
- `CONTRIBUTING.md` — guia de contribuição
- Guia para agentes de IA implementadores (escopo, limites e checklist por tarefa)

## 10. Fluxo de trabalho

O projeto segue **documentação primeiro** e implementação em incrementos pequenos:

1. **Especificar** — o sistema é descrito em `Documentation/` (objetivo, regras, dados, testes de aceite).
2. **Implementar um sistema por vez** — escopo fechado, sem misturar sistemas no mesmo incremento.
3. **Testar** — testes automatizados em `Tests/` + validação jogável do incremento.
4. **Commitar** — commits Git pequenos e descritivos; nada de “big bang”.
5. **Validar** — o dono do projeto valida o resultado antes do próximo sistema.
6. **Atualizar a documentação** — se a implementação mudar uma decisão, o documento muda junto, no mesmo commit/PR.

Papéis definidos no projeto:

- **Dono do projeto** — visão, decisões finais e validação.
- **Arquitetura/revisão** — desenho dos sistemas e revisão do que foi implementado.
- **Implementação (humano ou IA, ex.: Claude Code)** — executa incrementos a partir da documentação deste repositório, que é a fonte única da verdade.

Regras de ouro:

- Nada de implementar sistema sem documento aprovado.
- Nada de valor hardcoded: balanceamento vive em DataAssets/DataTables.
- Nada de asset/binário grande fora do Git LFS.
- Decisão mudou? Registra ADR e atualiza os documentos afetados.

## 11. Padrões de código

- **SOLID** e separação clara entre módulos (seção 7); comunicação entre módulos por eventos/interfaces, não por acoplamento direto.
- **Data-driven**: itens, armas, receitas, preços e parâmetros de balanceamento em DataAssets/DataTables.
- **Nomenclatura** consistente com as convenções Unreal/C++ (prefixos `A`, `U`, `F`, `E`, `I`; nomes descritivos em inglês no código, documentação em português).
- **Servidor autoritativo**: em multiplayer, o servidor decide; cliente prevê e apresenta.
- **Testes** acompanham cada sistema; regressão quebra o incremento, não o jogo.
- **Performance é requisito**: orçamento de frame por plataforma definido em `Documentation/Architecture/`; World Partition, Nanite e Lumen usados com medição, não por fé.

## 12. Como começar (desenvolvimento)

> Estado: **protótipo jogável web disponível** em https://estacao9.pages.dev (código em [`PrototypeWeb/index.html`](PrototypeWeb/index.html), PWA instalável) — cidade isométrica, infectados, rifle/facão, loot, base dos Bombeiros cercada, subir em carros/telhados, minimapa e controles mobile. A **v3** (picape dirigível, cavalo montável, acampamento de sobreviventes com diálogo, missão de suprimentos e reputação) está publicada no Cloudflare Pages. A **v8** está em pull request (sobre a v7): profundidade de campo tilt-shift nas bordas da tela, câmera mais perto, paleta dessaturada com asfalto escuro, detalhe local muito mais denso e agrupado (mato alto, papéis, entulho e manchas no chão), sombra recortada sob as árvores, escolha de avatar com atributos, armas variadas (rifle/pistola/espingarda/fação, tecla Q), colete que reduz dano e física de corpos rígidos (cannon-es, MIT) em caixas empurráveis/derrubáveis com fallback; A **v9** está em pull request (sobre a v8): céu procedural com nuvens/sol/estrelas e HDRI CC0 opcional para reflexo, bloom adaptativo no desktop, poças reflexivas, névoa leve, poeira/fumaça, clima dinâmico com chuva/tempestade/relâmpago e piso molhado, árvores de folhagem alfa, detalhe urbano instanciado perto do jogador (postes/fios, meio-fio, bueiros, toldos, ar-condicionado, janelas acesas); frota dirigível completa (picape, caminhão de bombeiros com giroflex/sirene/mangueira, moto, carro comum) com combustível e manuseio por veículo, ragdoll de infectados, props derrubáveis e barris explosivos, garrafa de distração, pulo com dano de queda, inventário de equipamentos completo (equipar/desequipar colete/capacete/mochila/lanterna com efeito em atributos), NPCs com rotina, eventos (horda, alfa, suprimento aéreo) e áudio espacial. A **v10** está em pull request (sobre a v9): prévia 3D girando do avatar com customização de cor de roupa/pele/cabelo e equipamentos visíveis, detalhe procedural de tecido/pele/cabelo via shader, blending de animações, mira com IK de braços e pegadas/poeira; arquitetura modelada sobre os prédios reais (platibanda, marquise, varanda com grade, escada externa, caixa d'água, antena, toldo, vitrine comercial com profundidade, casas com telhado inclinado/varanda/cerca/portão) com LOD instanciado, SSAO adaptativo no desktop, vegetação agrupada mais densa, mais interiores com loot e noite com janelas acesas/lanternas de NPCs; crafting em bancada (munição, kit médico, barricada, molotov), construção de base (paredes/portão/torre/barricadas com colisão e reparo), cadeia de missões dos acampamentos, comércio/troca com sobreviventes, reputação por facção, save/load completo no aparelho, veículo com suspensão/derrapagem, projéteis físicos, ragdoll mais articulado e destruição simples de cercas/caixas. Série de documentação UE5 em `Documentation/Unreal/` (arquitetura, sistemas, migração web→UE5, pipeline de arte, roadmap de qualidade e performance) — o caminho do realismo fotográfico. e a **v7**, aguardando revisão: assets 3D reais de licença livre (CC0) — personagem, sobreviventes, infectados e cavalo animados, carros/SUV e props fotorrealistas (barris, caixas, pneus, barreiras, postes, vegetação) e texturas PBR fotográficas de asfalto, grama, concreto, telha, madeira e metal (créditos em [`PrototypeWeb/ASSETS-CREDITOS.md`](PrototypeWeb/ASSETS-CREDITOS.md)); e ainda câmera em perspectiva, materiais fotográficos procedurais, vegetação densa ao redor do jogador, carros com interior/volante/placa, personagem com membros arredondados e sombra de contato, UI sem emoji com ícones desenhados e grão cinematográfico; e ainda eixo completo da cidade real (10.313 prédios, 3.045 vias, 524 POIs, streaming por chunks), mato alto balançando e entulho nas ruas, carros destruídos com portas/capô abertos, conversa em painel lateral com opções, companheiro recrutável com roda de comandos, mochila/comunidade com suprimentos da base em dias, renomear/melhorar a base, quickslots, interiores escuros com lanterna e caixa de ferramentas, e ciclo dia/noite com fogueiras. É a validação jogável da Fase 1; o projeto Unreal (.uproject) segue como incremento seguinte.

Pré-requisitos previstos:

- Unreal Engine **5.7/5.8** (Epic Games Launcher)
- Visual Studio 2022 (workload “Game development with C++”) ou Rider
- Git + **Git LFS** (`git lfs install` antes do primeiro clone de assets)
- Conta nas plataformas-alvo apenas nas fases de publicação

Clone:

```bash
git clone https://github.com/clodoaldosilva608/Estacao9.git
cd Estacao9
git lfs pull
```

Quando o `.uproject` existir: abrir pela engine, gerar arquivos de projeto da IDE, compilar em `Development Editor` e rodar os testes de `Tests/`.

## 13. Roadmap

Roadmap por fases com escopo e portões de saída, **sem datas nem tamanho de equipe prometidos** — detalhe e critérios de qualidade em [`Documentation/Unreal/UE5-05-ROADMAP-QUALIDADE.md`](Documentation/Unreal/UE5-05-ROADMAP-QUALIDADE.md) e resumo em `Documentation/Roadmap/ROADMAP.md`:

| Fase | Entrega |
|---|---|
| **0. Fundação** | Este repositório, documentação mestre, projeto UE5, módulo `Core`, câmera isométrica |
| **1. Vertical slice UE5** | Paridade com o protótipo jogável web (abaixo) em um bairro UE5 completo. Protótipo web: | ✅ Protótipo web 3D jogável em `PrototypeWeb/` (Three.js, câmera isométrica sobre base de mapa real — eixo completo da cidade real, 10.313 prédios, 3.045 vias, 524 POIs, streaming por chunks; infectados, rifle/facão, loot, base cercada, subir em carros/telhados, mobile). v3 publicada: picape dirigível, cavalo, acampamento com missão/reputação; v7 em PR: assets 3D reais CC0 e texturas PBR, câmera em perspectiva, materiais fotográficos, vegetação densa, conversa com opções, companheiro recrutável, mochila/comunidade, interiores com lanterna, dia/noite; versão UE5 na sequência |
| **2. Sobrevivência** | Fome/sede/saúde/contaminação, inventário, crafting básico |
| **3. Combate e IA** | Armas, corpo a corpo, criaturas/infectados, furtividade |
| **4. Base e mundo** | Base building, agricultura, veículos, clima/dia-noite, regiões |
| **5. Facções e economia** | Acampamentos, reputação, missões, traders |
| **6. Multiplayer/extraction** | Servidor dedicado, PvE/PvP, zonas de extração |
| **7. Conteúdo e polimento** | Regiões completas, chefes, temporadas, balanceamento, performance |
| **8. Lançamento** | PC/Steam/Epic primeiro; consoles (PS5/Xbox) conforme certificação |

Estimativas de prazo, equipe e orçamento são documento próprio, feito a partir do escopo das fases, antes de qualquer compromisso público.

## 14. Monetização

Diretrizes definidas no projeto:

- **Sem pay-to-win**: nada que venda vantagem de gameplay.
- Temporadas/battle pass e cosméticos são o caminho considerado.
- Preço, modelo (premium/free-to-play) e lojas: decisão futura, registrada em `Documentation/GameDesign/ECONOMY.md` antes de qualquer anúncio.

## 15. Estado atual e decisões

**Verificado (26/12/2026):**

- Projeto de design “GAME: ESTAÇÃO 9” existe com duas conversas de desenvolvimento; nome oficial do repositório definido nas especificações: **`Estacao9`**.
- Decisão de engine vigente: **Unreal Engine 5 + C++/Blueprints** (Unity/C# obsoleto).
- Apresentação/gameplay: câmera isométrica, base estratégica, veículos/telhados, acampamentos (seção 2).
- Este repositório é **público e aberto para colaboração** (ver [CONTRIBUTING.md](CONTRIBUTING.md)); todos os direitos sobre o jogo reservados ao mantenedor.

**Pendente de decisão/consolidação:**

- [x] Câmera/apresentação isométrica definida — ADR-0001.
- [ ] Importar/consolidar o starter kit e os documentos das conversas de design (`ARCHITECTURE` v2.0, GDD, roadmap mestre) atualizando-os para Unreal e para a especificação da seção 2.
- [ ] `Assets/` × `Content/` do Unreal (seção 8).
- [x] Repositório público e aberto para colaboração, com direitos reservados (seção 16).
- [ ] Criar o projeto UE5 (`.uproject`) e o módulo `Core` — primeiro incremento de código.
- [ ] Consolidar regiões, facções, arsenal, chefes e temporadas nos documentos de design.

## 16. Licença e propriedade

© 2026 Clodoaldo Silva. **Todos os direitos reservados.**

Licença **source-available** ([`LICENSE.md`](LICENSE.md)): uso pessoal, estudo e contribuição são permitidos. **Quem quiser revender o projeto — no todo ou em parte, original ou modificado — deve pagar ao criador**, com licença comercial escrita prévia e pagamento (valor e/ou royalties) combinado por escrito antes da revenda. O mesmo vale para qualquer uso comercial, sublicenciamento, hospedagem paga ou produto derivado comercial. Jogos citados como influência pertencem aos seus respectivos donos; nenhum asset de terceiros faz parte deste projeto.

---

*ESTAÇÃO 9 — documentação primeiro, um sistema por vez, sair vivo com o loot.*

---

## Apoie o projeto

O **ESTAÇÃO 9** é desenvolvido de forma independente. Quem apoia agora ajuda a
manter o desenvolvimento contínuo deste jogo — e entra para a história do projeto, com crédito público dedicado
por tipo de contribuição e vantagens reais para quem acreditou desde o começo.

| | |
|---|---|
| **Pix (chave aleatória)** | `bde7ca55-faa9-4589-8a0f-abe387172552` |
| **Nome** | Clodoaldo Conceição Silva |

Confira o nome **Clodoaldo Conceição Silva** antes de confirmar o pagamento.
A contribuição é voluntária, de qualquer valor, sem promessa de data de
lançamento, e **não compra licença comercial**: revenda, uso comercial,
sublicenciamento ou produto derivado comercial continuam exigindo licença
comercial escrita e pagamento ao criador, conforme a licença deste repositório.

### 🏆 Contribuidores Fundadores

Quem apoiar financeiramente **durante o desenvolvimento, antes do lançamento
oficial**, é reconhecido como **Contribuidor Fundador** e recebe:

- **Créditos para sempre** na área dedicada aos Fundadores, neste README e nos
  créditos do projeto;
- **Selo de Fundador** junto ao nome nos créditos;
- **Acesso antecipado** a prévias e versões de teste, quando houver;
- **Acesso gratuito ao projeto quando ele estiver pronto e for lançado**, na
  versão base, para uso pessoal.

O acesso gratuito do Fundador é pessoal e não inclui licença comercial,
revenda ou uso comercial do projeto.

### Categorias de contribuição e créditos

Cada forma de ajudar tem sua própria área de créditos — porque dinheiro, código,
conteúdo e teste são contribuições diferentes, e todas merecem reconhecimento:

| Categoria | Como contribuir | Reconhecimento |
|---|---|---|
| 🏆 **Contribuidores Fundadores** | Apoio financeiro durante o desenvolvimento, antes do lançamento | Créditos permanentes com selo de Fundador, acesso antecipado a prévias quando houver e acesso gratuito à versão base de uso pessoal no lançamento |
| 💚 **Apoio de Custo** | Pix de qualquer valor para ajudar nos custos do projeto | Nome na área de créditos de Apoio de Custo |
| 🛠️ **Desenvolvimento** | Código, correção ou melhoria com Pull Request mergeado | Nome na área de créditos de Desenvolvimento |
| 📸 **Conteúdo e Referência** | Fotos livres, dados ou material de referência com autorização de uso | Nome na área de créditos de Conteúdo e Referência |
| 🧪 **Testes e Comunidade** | Testar no aparelho, reportar defeitos, revisar, divulgar e ajudar outros usuários | Nome na área de créditos de Testes e Comunidade |

### Como entrar nos créditos

1. Contribua da forma que preferir — Pix, Pull Request, conteúdo autorizado ou
   testes e comunidade.
2. Comente na [discussion de apoio](https://github.com/clodoaldosilva608/Estacao9/discussions/3) dizendo que quer entrar nos
   créditos e em qual categoria. **Não poste comprovante, documento nem dado
   bancário publicamente.**
3. Seu nome só é publicado **com a sua autorização**, do jeito que você indicar
   (nome, apelido ou usuário do GitHub).

### Créditos de quem apoia

#### 🏆 Contribuidores Fundadores

_Seja o primeiro a apoiar e inaugure esta área._

#### 💚 Apoio de Custo

_Seja o primeiro a apoiar e inaugure esta área._

#### 🛠️ Desenvolvimento

_Seja o primeiro a contribuir e inaugure esta área._

#### 📸 Conteúdo e Referência

_Seja o primeiro a contribuir e inaugure esta área._

#### 🧪 Testes e Comunidade

_Seja o primeiro a contribuir e inaugure esta área._

Obrigado por acreditar no **ESTAÇÃO 9** desde o começo.
