# UE5 — Build e primeiros passos (Fase 0)

Esqueleto do projeto Unreal Engine 5 do ESTAÇÃO 9: `.uproject`, módulos
C++, configuração e estrutura de `Content/`. O protótipo web em
`PrototypeWeb/` continua sendo a referência jogável enquanto o UE5 avança
por fases (UE5-03 e UE5-05).

## Requisitos

- **Unreal Engine 5.7/5.8** (Epic Games Launcher), com os componentes de
  C++ e, para o servidor dedicado, o alvo de servidor da engine.
- **Visual Studio 2022** com a carga de trabalho "Desenvolvimento de
  jogos com C++" (MSVC, Windows SDK) — ou toolchain equivalente da
  plataforma.
- **Git + Git LFS** (`git lfs install` antes do primeiro clone/checkout
  de binários).

## Abrir e compilar

1. Clone o repositório e rode `git lfs pull`.
2. Clique com o botão direito em `Estacao9.uproject` →
   **Generate Visual Studio project files**.
3. Abra `Estacao9.sln`, selecione **Development Editor | Win64** e
   compile (Build Solution). A primeira compilação gera `Binaries/` e
   `Intermediate/` (fora do Git, ver `.gitignore`).
4. Abra `Estacao9.uproject` no editor; aceite reconstruir módulos se
   solicitado.
5. Crie o mapa inicial conforme `Content/Maps/README.md` e rode Play In
   Editor: o personagem nasce com câmera isométrica (zoom na roda do
   mouse quando o Input Action estiver mapeado em `Content/Input`).

Alvos: `Estacao9` (jogo), `Estacao9Editor` (editor) e `Estacao9Server`
(servidor dedicado), em `Source/*.Target.cs`.

## Estrutura

- `Estacao9.uproject` — módulos e plugins (GAS, Enhanced Input, Common
  UI, Niagara, MetaSounds, PCG, StateTree, SmartObjects, Chaos Vehicles,
  Online Subsystem/EOS).
- `Source/` — um módulo por domínio (Core, Data, Player, Combat,
  Inventory, AI, World, Economy, Faction, Quest, Multiplayer, UI, Save,
  Audio, VFX) mais o módulo primário `Estacao9` (GameMode).
  Dependências em uma direção só (UE5-01, seção 2).
- `Config/` — engine/render (Lumen, Virtual Shadow Maps), jogo, Enhanced
  Input e Gameplay Tags.
- `Content/` — assets por domínio (convenções em `Content/README.md`).
- `Documentation/Unreal/` — arquitetura, sistemas, migração, arte,
  roadmap e performance.

## Roadmap por fases (portões)

Resumo de UE5-05; cada fase só fecha com o critério de saída medido:

| Fase | Entrega | Portão de saída |
|---|---|---|
| 0 — Fundação | Este esqueleto | Projeto abre e compila na máquina de desenvolvimento |
| 1 — Vertical slice | Personagem, câmera isométrica, movimento/mira, um quarteirão jogável | Paridade de experiência com o protótipo web no recorte |
| 2 — Sobrevivência | Fome/sede/saúde, loot, inventário, crafting | Loop de saque completo sem travar |
| 3 — Combate e IA | Gunplay, corpo a corpo, infectados/NPCs | Combate legível na câmera isométrica |
| 4 — Mundo | Base, veículos, clima, dia/noite | Mundo vivo estável no orçamento de performance |
| 5 — Facções | Missões, reputação, economia | Arco de acampamento jogável de ponta a ponta |
| 6 — Multiplayer | Servidor dedicado, extração PvE/PvP | Sessão completa autoritativa sem duplicar item |
| 7 — Conteúdo | Regiões, chefes, temporadas | Conteúdo final revisado por qualidade |
| 8 — Lançamento | Certificação e lojas | Builds de lançamento aprovadas |

## Estado honesto da Fase 0

- Criado sem compilar neste ambiente (Unreal não roda aqui): sintaxe e
  consistência dos arquivos foram validadas, mas a **primeira compilação
  real é o portão da fase** e pode revelar ajustes de API da versão
  exata da engine instalada.
- Sem assets binários ainda: mapa, Input Actions/Contexts e Blueprints
  nascem no editor e entram via Git LFS.
