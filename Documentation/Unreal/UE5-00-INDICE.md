# ESTAÇÃO 9 — Documentação Unreal Engine 5

> Série técnica do caminho UE5 do ESTAÇÃO 9: survival/extraction RPG-shooter
> pós-apocalíptico de mundo aberto, câmera isométrica/top-down com zoom,
> ambientado em 2049 na fictícia República de Alvorada, ao redor da
> instalação abandonada Estação 9.
>
> Engine oficial: **Unreal Engine 5 (UE5.7/5.8)** · **C++ + Blueprints** ·
> servidor dedicado autoritativo · PC, PS5, Xbox, Steam/Epic.

## Como ler esta série

| Documento | Conteúdo | Leitura |
|---|---|---|
| [UE5-01-ARQUITETURA.md](UE5-01-ARQUITETURA.md) | Módulos, GAS, dados, replicação, mundo, build e testes | Antes de qualquer código |
| [UE5-02-SISTEMAS.md](UE5-02-SISTEMAS.md) | Sobrevivência, gunplay, loot/crafting, facções, extração, veículos, clima, IA e multiplayer | Antes de implementar cada sistema |
| [UE5-03-MIGRACAO-WEB-UE5.md](UE5-03-MIGRACAO-WEB-UE5.md) | Plano de migração do protótipo web: assets CC0, mapa Recife/Olinda, sistemas e paridade | Antes de criar o `.uproject` |
| [UE5-04-PIPELINE-ARTE.md](UE5-04-PIPELINE-ARTE.md) | Pipeline de arte fotorrealista: Nanite, Lumen, MetaHuman, Megascans licenciado, materiais e LOD/HLOD | Antes de importar ou produzir arte final |
| [UE5-05-ROADMAP-QUALIDADE.md](UE5-05-ROADMAP-QUALIDADE.md) | Roadmap por fases, portões de qualidade e critérios de aceite em padrão AAA do gênero | Planejamento e revisão de fase |
| [UE5-06-PERFORMANCE.md](UE5-06-PERFORMANCE.md) | Orçamentos de performance PC/console, escalabilidade, perfilagem e regressão | Contínuo, desde o primeiro mapa jogável |

Documentos irmãos: [README](../../README.md) ·
[Arquitetura mestre](../Architecture/ARCHITECTURE.md) ·
[Mapa de sistemas](../Systems/SYSTEMS.md) ·
[Gameplay](../GameDesign/GAMEPLAY.md) ·
[Roadmap](../Roadmap/ROADMAP.md) ·
[ADR-0001 — câmera](../Architecture/ADR-0001-camera-e-apresentacao.md)

## Princípios que valem para toda a série

1. **Documentação primeiro, um sistema por vez.** Nenhum sistema entra em
   implementação sem documento aprovado com objetivo, regras, dados,
   replicação e testes de aceite.
2. **Data-driven.** Balanceamento, itens, armas, receitas, preços e
   parâmetros vivem em DataAssets/DataTables identificados por Gameplay
   Tags. Valor de balanceamento hardcoded em C++ ou Blueprint é defeito.
3. **Servidor autoritativo.** Em multiplayer o servidor decide dano,
   loot, inventário, economia e extração; o cliente prevê movimento e
   apresenta feedback. Toda regra anti-exploit nasce junto com o sistema,
   não depois.
4. **Câmera isométrica é requisito de design e de performance.** Leitura
   tática do entorno, oclusão de interiores, mira com altura (telhados e
   veículos) e densidade urbana são projetados para essa câmera
   (ADR-0001), não adaptados de um shooter em primeira/terceira pessoa.
5. **Performance com medição.** Nanite, Lumen e World Partition entram
   com orçamento e perfilagem (UE5-06), nunca por padrão cego.
6. **Licença verificável de tudo que entra.** Asset externo só entra com
   licença registrada, arquivo de origem e atribuição quando exigida
   (UE5-03 e UE5-04). Asset sem licença clara não entra.
7. **Sem compromisso público de prazo.** As fases do roadmap têm escopo
   e critérios de saída; datas e tamanho de equipe não são prometidos
   nesta documentação e só viram compromisso após estimativa própria.
8. **Mundo, história, personagens e assets próprios.** Geografia real
   pode servir de base de layout (UE5-03), mas o jogo final é ficção:
   nomes, marcas, sinalização e personagens são do ESTAÇÃO 9.

## Estado e vocabulário

Para não confundir intenção com entrega, os documentos usam três rótulos:

- **Decidido** — decisão vigente do projeto (engine, câmera, pilares).
- **Planejado** — desenho aprovado para implementar; ainda não existe no
  projeto UE5.
- **A validar** — hipótese que precisa de protótipo, medição ou playtest
  antes de virar decisão; fica registrada como pergunta aberta, não como
  promessa.

Estado de partida desta série: existe um protótipo web jogável em
`PrototypeWeb/` que valida câmera, loop e densidade urbana; o projeto Unreal (`Estacao9.uproject`, Fase 0/M0) foi criado como
esqueleto de módulos/configuração; compilação e mapa inicial são os
próximos portões (ver UE5-BUILD.md).
