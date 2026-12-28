# UE5-06 — Performance PC e console

> Orçamentos, escalabilidade e perfilagem do ESTAÇÃO 9 em UE5.
> Performance é requisito desde o primeiro mapa jogável: cidade densa
> sob câmera isométrica ampla é o cenário de custo do jogo, e é nele
> que tudo é medido. Arquitetura: [UE5-01](UE5-01-ARQUITETURA.md) ·
> Arte: [UE5-04](UE5-04-PIPELINE-ARTE.md)

## 1. Metas de frame

Metas de projeto a validar em hardware de referência definido antes da
Fase 1 (máquinas e consoles de teste registrados em `Reports/`); meta
sem hardware nomeado não é meta, é desejo.

| Plataforma/modo | Meta de frame | Observação |
|---|---|---|
| PC — qualidade | 60 fps estáveis na configuração recomendada | Resolução e preset registrados junto com o hardware |
| PC — desempenho | 60 fps na configuração mínima | Preset baixo mantém leitura de gameplay e direção de arte |
| PC — alto | Acima de 60 fps onde o hardware permitir | Sem teto artificial; frame pacing estável vale mais que pico |
| PS5 / Xbox Series X — qualidade | 30 ou 60 fps conforme o modo escolhido e medido | Modo só é anunciado depois de medido no console |
| PS5 / Xbox Series X — desempenho | 60 fps | Resolução dinâmica/TSR como ferramenta, não como muleta |
| Xbox Series S | Modo próprio medido | Nunca é o modo do Series X com outro nome |

Frame time de referência: **16,6 ms** (60 fps) e **33,3 ms** (30 fps),
distribuídos entre thread de jogo, thread de renderização e GPU com
margem para pico de combate/horda — média boa com travada em combate é
reprovação.

## 2. Orçamentos por subsistema

Valores iniciais de orçamento são definidos e registrados no mapa de
referência da Fase 1 e revisados por fase; as categorias abaixo são o
contrato de medição:

| Subsistema | O que é orçado | Ferramenta de medição |
|---|---|---|
| CPU — jogo | IA, sobrevivência, inventário, eventos por frame | Unreal Insights, `stat game` |
| CPU — renderização | Draw calls, Nanite, sombras, streaming | `stat rhi`, `stat render` |
| GPU | Lumen, sombras virtuais, translucência, pós-processamento | GPU profiler, `stat gpu` |
| Memória | Textura (pool de streaming), malhas Nanite, áudio, mundo carregado | `memreport`, Insights |
| Streaming | Tempo de carga de célula do World Partition em velocidade máxima de veículo | Mapa de referência com percurso gravado |
| Rede | Largura por cliente, frequência de replicação, custo de servidor por jogador | Perfil de servidor dedicado, teste de carga |
| Carregamento | Tempo até jogar a partir do menu e entre regiões | Build Shipping em hardware de referência |
| Tamanho | Instalação e patch por plataforma | Relatório de build |

Regra: subsistema que estoura o orçamento volta para otimização ou
troca escopo explicitamente; orçamento não sobe em silêncio.

## 3. Escalabilidade PC

Presets (baixo, médio, alto, ultra) ajustam em conjunto, com a mesma
direção de arte:

- Resolução de renderização e TSR (qualidade e escala), com opção de
  resolução nativa.
- Lumen: qualidade de GI e reflexos, distância de cena.
- Sombras virtuais: resolução e distância; sombras de vegetação são o
  primeiro item a degradar, nunca a leitura de personagem/inimigo.
- Nanite e distância de desenho de detalhe; densidade de vegetação e
  entulho por PCG conforme o preset.
- Efeitos Niagara, névoa volumétrica e pós-processamento
  (profundidade de campo de borda, grão e vinheta são opcionais e
  desligáveis).
- Distância de streaming do World Partition compatível com a velocidade
  máxima de deslocamento em qualquer preset: preset baixo não pode
  significar prédio surgindo na frente do veículo.

Configuração mínima/recomendada só é publicada após medição em hardware
real registrado; requisito inventado em página de loja é defeito.

## 4. Console (PS5 e Xbox)

- Modos qualidade/desempenho medidos no devkit/console de teste, com
  resolução dinâmica e TSR calibrados por modo.
- Lumen, sombras, densidade de vegetação e distância de streaming com
  valores próprios por console; Series S tem orçamento próprio desde o
  desenho da cena, não corte de última hora.
- Carregamento rápido a partir do armazenamento do console é requisito
  de experiência: entrar no mundo e voltar de uma incursão sem espera
  longa, medido em build Shipping.
- Entrada por controle completa (Common UI), incluindo inventário,
  diálogo e mapa; vibração e gatilhos adaptativos quando aplicável,
  sempre desligáveis.
- Certificação de plataforma entra no planejamento da Fase 8
  (UE5-05): salvamento, suspensão/retomada, contas, rede e
  acessibilidade conforme as regras vigentes de cada loja.

## 5. Mapa de referência e regressão

- Um **mapa de referência** fixo (bairro denso, base, acampamento,
  horda, chuva, noite) com percurso e câmera gravados é o termômetro
  oficial: toda fase e toda mudança grande de arte/sistema roda nele.
- CI registra frame time médio, percentis altos (p95/p99), memória e
  draw calls; regressão além da tolerância registrada bloqueia merge
  até ser explicada ou corrigida.
- Relatórios ficam em `Reports/` com build, hardware, preset e
  condições — número sem contexto não entra em decisão.
- Playtest também mede percepção: travada, pop-in, carregamento e
  lentidão de UI são defeitos registrados com a mesma severidade de
  bug de gameplay.

## 6. Armadilhas conhecidas deste desenho

| Armadilha | Contramedida |
|---|---|
| Câmera ampla enxerga atores demais | Relevância, HLOD, LOD de simulação de IA e dormancy desde o desenho (UE5-01/UE5-02) |
| Vegetação e entulho densos em tudo | Densidade agrupada por direção de arte e PCG por preset (UE5-04) |
| Lumen + sombras virtuais no máximo em todo preset | Escalabilidade conjunta medida, não interruptor isolado |
| Textura fotorrealista grande em prop pequeno | Resolução proporcional ao tamanho em tela; pool de streaming orçado |
| Horda com IA completa em todos | Mass AI para massa, IA individual só para herói/NPC nomeado |
| Multiplayer replicando o mundo inteiro | Relevância por distância, frequência por importância, dormancy |
| Otimizar no fim | Orçamento e mapa de referência desde a Fase 1; otimização é portão de fase |
