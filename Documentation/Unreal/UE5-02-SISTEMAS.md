# UE5-02 — Sistemas

> Desenho dos sistemas do ESTAÇÃO 9 em UE5. Cada sistema segue o mesmo
> contrato: objetivo, regras, dados, autoridade de rede, feedback e
> testes de aceite. Um sistema por vez entra em implementação, com
> documento aprovado e incremento fechado. Arquitetura:
> [UE5-01](UE5-01-ARQUITETURA.md) · Performance: [UE5-06](UE5-06-PERFORMANCE.md)

Regras comuns a todos os sistemas:

- Balanceamento em DataAssets/DataTables; IDs por Gameplay Tags.
- Em multiplayer, o servidor decide; o cliente prevê apresentação.
- Todo sistema expõe estado legível para UI, áudio e VFX por tags/cues,
  sem acoplamento direto.
- Critério de aceite é verificável em mapa de teste ou playtest
  registrado; "parece bom" não fecha sistema.

---

## 1. Sobrevivência

**Objetivo.** Fome, sede, saúde, contaminação, doenças e temperatura são
pressões vivas que empurram o loop preparar → incursionar → extrair,
sem virar micromanejo punitivo.

**Regras.**

- Atributos GAS: vida, fome, sede, stamina, contaminação e temperatura
  corporal, com faixas de alerta (conforto, atenção, crítico) e efeitos
  graduais — nunca morte instantânea sem aviso legível.
- Consumo escala com esforço (correr, carregar peso, combater), clima e
  estado de saúde; repouso, comida, água tratada e abrigo recuperam.
- Água e comida têm qualidade: fonte contaminada sacia e adoece; tratar
  água e cozinhar são decisões de crafting (seção 3).
- Contaminação sobe por zona, criatura e item contaminado; desce com
  tratamento e tempo fora da zona. Doenças têm sintomas, duração e cura
  específicos, comunicados ao jogador por UI e feedback corporal
  (animação, áudio, visão), não só por ícone.
- Temperatura cruza com clima (seção 7) e vestimenta: frio/calor
  extremos drenam stamina e vida; fogueira, abrigo e roupa adequada
  protegem.
- Morte por sobrevivência segue a mesma regra de perda da extração
  (seção 5): o que foi levado/coletado fica no corpo/local, recuperável
  nas condições definidas para o modo.

**Dados.** Curvas de consumo/recuperação, efeitos de consumíveis,
doenças e limiares em DataAssets por dificuldade/modo.

**Rede.** Servidor calcula atributos e efeitos; cliente exibe previsão
local suavizada e corrige sem salto visual.

**Aceite.** Em mapa de teste: 1 ciclo dia/noite completo sem comer/beber
gera alertas na ordem certa e efeito mensurável; comer/beber/tratar
reverte; contaminação de zona sobe e desce conforme a tabela; nenhum
estado mata sem passar por faixa crítica visível.

## 2. Gunplay e combate

**Objetivo.** Combate tático legível na câmera isométrica, em que
posicionamento — inclusive altura: telhados, veículos, escadas — vale
tanto quanto mira, e arma é equipamento que se mantém, não contador
infinito.

**Regras.**

- Armas de fogo por classe (pistola, rifle, espingarda, precisão e
  outras do arsenal consolidado), cada uma com dano, cadência, recuo,
  dispersão, alcance efetivo, som e assinatura visual próprios, todos
  data-driven.
- Mira com crosshair e dispersão dinâmica: mover, correr e atirar sem
  apoiar abre a dispersão; parado, agachado ou apoiado fecha. Altura
  concede vantagem de visão e cobertura parcial, não bônus mágico de
  dano.
- Balística com trajetória e queda conforme a classe; penetração de
  material fina definida por superfície física (madeira, metal, concreto
  bloqueia), com feedback de impacto por material (Niagara + MetaSounds).
- Munição por calibre, carregadores e recarga com tempo e animação;
  arma emperra conforme condição/manutenção e qualidade da munição,
  com ação de desobstruir — frequência calibrada para tensão, não
  frustração, e desligável por dificuldade se o playtest reprovar.
- Colete/proteção reduz dano por tipo e degrada; dano localizado
  (membros afetam movimento/mira) entra se o playtest confirmar leitura
  clara na câmera isométrica.
- Corpo a corpo (facão e similares) com alcance, arco, stamina e risco
  de contaminação ao enfrentar infectados de perto; furtividade por
  visão, ruído e luz (seção 8) permite evitar combate.
- Feedback obrigatório: hitmarker discreto, reação do alvo, som
  direcional, dano recebido legível e kill confirmado sem poluir a tela.

**Dados.** Tabela de armas/munições/proteções; curvas de dispersão e
queda; superfícies físicas e penetração.

**Rede.** Tiro é intenção do cliente com validação do servidor
(origem, direção, cadência, munição, linha de visão); dano e morte são
do servidor. Compensação de latência limitada e registrada, sem abrir
exploit de tiro através de parede.

**Aceite.** Campo de tiro de teste: agrupamento, dano por distância e
penetração batem com a tabela; subir em veículo/telhado muda linha de
visão de forma consistente; recarga/engasgo/colete se comportam como
especificado; playtest registra tempo de abate e sensação por classe
antes de qualquer ajuste de número.

## 3. Loot, inventário e crafting

**Objetivo.** Saquear, desmontar, fabricar e melhorar é o motor da
progressão; escassez real faz cada incursão importar.

**Regras.**

- Inventário por **peso e volume** com mochila grande como peça central:
  capacidade, bolsos rápidos (quickslots) e contêineres (caixas, corpos,
  veículos, base) com transferência clara e sem duplicação.
- Loot por região, tipo de local e raridade: farmácia, mercado, oficina,
  instalação militar e zona contaminada têm tabelas próprias; item raro
  é raro de verdade e aparece onde faz sentido no mundo.
- Loot é gerado e rolado **no servidor**, com respawn por regra do mundo
  (tempo/estado da região), nunca por relogar.
- Crafting em bancadas (base, fogueira, oficina) e campo para receitas
  simples: cozinhar, tratar água, munição improvisada, curativos,
  reparo e melhoria de arma/proteção. Desmontar devolve parte dos
  componentes conforme habilidade/ferramenta.
- Condição de item (arma, colete, ferramenta, veículo) degrada com uso
  e se repara com custo; item quebrado não some, perde função.
- Organização sem fricção: buscar, ordenar, empilhar, marcar favorito e
  comparar equipamento na UI, com controle e teclado/mouse.

**Dados.** Catálogo de itens, loot tables por local/região, receitas,
curvas de degradação e reparo.

**Rede.** Servidor é dono de item, quantidade e posição; transferência é
transacional (sai de um contêiner e entra em outro, ou nada acontece).

**Aceite.** Teste de duplicação (reconexão, transferência simultânea,
morte durante transferência) sem criar nem sumir item; loot de cada tipo
de local dentro da distribuição da tabela em amostragem registrada;
receita consome e produz exatamente o especificado.

## 4. Facções, acampamentos e reputação

**Objetivo.** Acampamentos e facções reagem ao jogador; escolha tem
consequência visível em acesso, preço, missão e hostilidade.

**Regras.**

- Facções com território, líder, guarda, trader e missões próprias:
  grupos de sobreviventes, militares remanescentes,
  cultos/colecionadores do patógeno e comerciantes (consolidar nomes e
  elenco em `Documentation/Narrative/` antes de implementar).
- Reputação por facção em faixas (hostil → aliado) afetada por missões,
  comércio, ajuda em evento dinâmico, roubo e violência testemunhada;
  reputação decai ou se recupera por regra explícita, nunca por acaso.
- Conversa com sobreviventes em painel de diálogo com opções, condições
  (reputação, item, missão) e consequências registradas; NPC nomeado
  lembra do jogador entre visitas.
- Companheiro recrutável com comandos simples (seguir, esperar, atacar,
  saquear) e inventário próprio limitado; companheiro não substitui
  outro jogador em conteúdo de grupo.
- Economia ligada à facção: preço e estoque do trader variam com
  reputação, escassez regional e eventos (seção 9 do roadmap de
  sistemas: economia em `Estacao9Economy`).

**Dados.** Definição de facção, faixas de reputação, árvores de diálogo,
missões e tabelas de trader.

**Rede.** Reputação e missão são estado do servidor por personagem;
diálogo é apresentação, consequência é validação do servidor.

**Aceite.** Ajudar e atacar o mesmo acampamento em sessões de teste muda
faixa, preço e hostilidade conforme a tabela; diálogo com condição
bloqueada mostra o motivo; companheiro obedece aos comandos sem travar
em navegação nos mapas de teste.

## 5. Extração PvE/PvP

**Objetivo.** Zonas de alto risco e alta recompensa em que entrar é
fácil, sair vivo com o loot é o jogo.

**Regras.**

- Incursão com objetivo e janela: entrar na zona (instalação, bairro
  contaminado, evento), coletar/missão e alcançar ponto de extração
  ativo antes do fim da janela ou do colapso da zona.
- Pontos de extração variam por incursão e são comunicados com clareza
  (mapa, sinal sonoro/visual, contagem); extração exige permanência no
  ponto por tempo definido, vulnerável — decisão de defender ou fugir.
- Morrer na zona perde o que foi levado/coletado conforme o modo;
  extrair garante o loot na base/estoque. Regra de perda é exibida
  antes de entrar, sem letra miúda.
- PvE sempre presente (criaturas, contaminação, clima); PvP por zona e
  modo sinalizados antes da entrada — jogador nunca é surpreendido por
  regra que não aceitou.
- Recompensa escala com profundidade/risco: quanto mais perto da
  Estação 9, melhor o loot e pior a contaminação, a IA e a concorrência.
- Anti-camping de extração por desenho: múltiplos pontos, variação de
  ativação, ruído/risco para quem espera e recompensa por extrair, não
  por travar a saída alheia.

**Dados.** Definição de zona, janela, pontos, tabelas de recompensa e
regras de perda por modo.

**Rede.** Servidor controla janela, ativação, permanência e entrega do
loot; desconexão na zona segue regra explícita por modo (personagem
permanece vulnerável por tempo definido ou perde a incursão), exibida
ao jogador.

**Aceite.** Incursão completa em teste: entrar, coletar, extrair e ver
o loot na base; morrer e perder conforme a regra; janela expirar com
aviso prévio; nenhum caminho entrega loot sem extração ou volta à base.

## 6. Veículos e montarias

**Objetivo.** Transporte, carga e fuga fazem parte do loop; veículo é
recurso que se abastece, mantém e defende.

**Regras.**

- Veículos utilizáveis (picape com carga, veículos especiais de serviço
  como caminhão de bombeiro quando consolidado) com Chaos Vehicles ou
  modelo de direção próprio avaliado por protótipo: aceleração, freio,
  direção e dano legíveis na câmera isométrica.
- Combustível, bateria/peças e condição: veículo abandonado raramente
  está pronto; preparar veículo é decisão de recurso e ruído (motor
  atrai criaturas e jogadores).
- Carga real: caçamba/porta-malas como contêiner do inventário (seção 3),
  com peso afetando desempenho.
- Subir em veículo parado como posição elevada de tiro (seção 2) é
  comportamento suportado, com colisão e navegação consistentes.
- Cavalo como montaria silenciosa: stamina, cuidado/alimentação simples,
  fuga de combate e limitação de carga; montaria não é veículo com outra
  malha — som, acesso e risco são diferentes.
- Dano de veículo localizado (pneu, motor, vidro) com reparo por peça;
  veículo destruído vira cobertura/destroço, não some.

**Dados.** Definição por veículo/montaria: desempenho, consumo, carga,
peças e reparo.

**Rede.** Servidor autoritativo de posição/dano/carga; cliente prevê
direção local com correção suave. Entrar/sair e trocar de assento são
ações validadas.

**Aceite.** Percurso de teste urbano com obstáculos, carga cheia e dano:
desempenho dentro do especificado; abastecer/reparar/carregar sem
duplicar item; cavalo completa o mesmo percurso com perfil de ruído e
stamina próprios.

## 7. Clima, dia/noite e mundo vivo

**Objetivo.** O mundo muda sem o jogador: clima, luz e ecossistema
criam janelas de oportunidade e de perigo.

**Regras.**

- Ciclo dia/noite completo com iluminação Lumen coerente: amanhecer,
  meio-dia, entardecer e noite jogável com lanterna/fogueiras e leitura
  de silhueta — noite é tensão, não tela preta.
- Clima dinâmico (céu limpo, nublado, chuva, tempestade, nevoeiro,
  onda de calor/frio) com transição gradual, efeito em visibilidade,
  ruído, temperatura corporal (seção 1), direção (pista molhada) e
  comportamento de criaturas.
- Contaminação como camada do mundo: zonas com intensidade, vento que
  desloca nuvem de esporos/poeira e leitura por instrumento/ambiente.
- Ecossistema: fauna comum, fauna mutante e infectados em escalas de
  ameaça, com território, rotina e reação a ruído/luz/clima; chefes de
  região como eventos, não como parede invisível.
- Eventos dinâmicos (comboio, queda de suprimentos, horda em movimento,
  acampamento sob ataque) anunciados por sinais do mundo e registrados
  para balanceamento.

**Dados.** Curvas de luz por hora, estados de clima e transição,
intensidade de contaminação por zona, tabelas de ecossistema/evento.

**Rede.** Hora, clima e eventos são estado do servidor replicado com
transição suave; cliente nunca decide o clima.

**Aceite.** 24 h de mundo em teste acelerado sem salto de luz/clima;
chuva e nevoeiro alteram visibilidade e detecção conforme a tabela;
noite com lanterna mantém leitura de combate e navegação.

## 8. IA — criaturas, infectados e NPCs

**Objetivo.** Ameaça e vida social críveis: o jogador lê intenção,
aprende comportamento e é surpreendido por sistema, não por script
injusto.

**Regras.**

- Percepção por visão (cone, luz, movimento), audição (tiro, motor,
  passo, vidro) e proximidade; estado de alerta graduado
  (desconhece → suspeito → caça → combate → perde o rastro).
- Infectados e criaturas mutantes com arquétipos próprios (velocidade,
  sentidos, fraqueza, comportamento em grupo); horda usa Mass AI com
  fluxo e separação, indivíduo heroico usa StateTree/Behavior Tree +
  EQS para posicionamento e cobertura.
- NPC humano combate com cobertura, supressão, recuo e comunicação
  simples entre aliados; facção define agressividade e regra de
  engajamento (seção 4).
- Navegação em cidade densa: NavMesh com links para escadas, telhados e
  interiores definidos; IA não atravessa cerca/porta fechada sem ação
  própria (arrombar, contornar, desistir) comunicada ao jogador.
- Smart Objects para sentar, guardar posto, saquear, dormir e operar
  bancada: acampamento parece vivo sem custo de IA completa em todos.
- Dificuldade ajusta percepção, dano e quantidade por tabela — não
  concede à IA informação que ela não percebeu.

**Dados.** Arquétipos, sentidos, curvas de alerta, tabelas de grupo e
dificuldade.

**Rede.** IA roda no servidor; cliente recebe movimento e estado
relevantes com interpolação. Quantidade simultânea por área respeita o
orçamento de UE5-06, com LOD de simulação para longe da câmera.

**Aceite.** Cenários de teste de furtividade (luz/ruído), combate em
grupo e horda: detecção e perda de rastro conforme a tabela; IA alcança
telhado/interior só por caminho válido; custo de IA medido no mapa de
referência dentro do orçamento.

## 9. Multiplayer

**Objetivo.** Cooperação e confronto no mesmo mundo persistente, com a
tensão da extração e sem perder a identidade single-player do loop.

**Regras.**

- Modos: single-player/offline, cooperativo e zonas PvE/PvP de
  extração, com regra de perda e de PvP exibidas antes da entrada
  (seção 5). Progressão de personagem e base persistem entre sessões
  conforme o modo.
- Servidor dedicado autoritativo (UE5-01, seção 5); grupo com convite,
  voz/texto conforme plataforma, marcação no mapa e compartilhamento de
  missão/reputação por regra explícita.
- Economia entre jogadores com escrow do servidor: troca só conclui com
  os dois lados confirmados; nada de item duplicado por queda.
- Justiça: sem pay-to-win; cosmético e temporada não vendem vantagem.
  Detecção de exploit por validação de servidor e registro de eventos
  para revisão; punição é processo, não automação cega.
- Reconexão, queda e manutenção com regra clara para personagem, base e
  incursão em andamento, comunicada na UI antes de acontecer quando
  programada.

**Dados.** Definição de modo, regras de grupo/troca/perda e limites por
servidor (a fechar com medição, UE5-01 seção 8).

**Aceite.** Sessão de teste com múltiplos clientes: entrar, saquear,
trocar, combater, extrair e reconectar sem duplicação nem perda fora da
regra; latência simulada mantém gunplay e direção jogáveis dentro da
tolerância registrada.

## 10. Base building e agricultura

**Objetivo.** Escolher, fortificar e defender um local estratégico é a
âncora entre incursões.

**Regras.**

- Base em local do mundo (ex.: quartel de bombeiros) com área coberta
  de armazenamento/oficina, área aberta de agricultura, cerca/grade,
  entrada única defensável e proximidade de acampamentos — ou local
  equivalente escolhido pelo jogador dentro das regras de ocupação.
- Construção por peças com custo, tempo e ruído; defesa passiva
  (cerca, barricada, armadilha) e ativa (companheiro/guarda, alarme).
- Agricultura com ciclo de plantio, água, clima e colheita ligados à
  sobrevivência e à economia; estoque da base é contêiner seguro
  conforme o modo (PvP de base só onde a regra permitir e avisar).
- Base evolui por módulos (oficina, enfermaria, rádio, gerador) que
  desbloqueiam crafting, missões e informação — progresso visível no
  cenário, não só em menu.

**Dados.** Peças, custos, módulos, culturas e regras de ocupação/ataque
por modo.

**Rede.** Construção e estoque validados no servidor; peça colocada é
estado persistente do mundo/base.

**Aceite.** Fortificar o local de teste, plantar e colher um ciclo,
defender um ataque de evento e relogar com a base intacta; nenhuma peça
bloqueia navegação de forma inválida para IA e jogador.

---

## Matriz sistema × módulo × fase

| Sistema | Módulo(s) | Fase do roadmap (UE5-05) |
|---|---|---|
| Sobrevivência | Player/World | 2 |
| Gunplay/combate | Combat | 3 |
| Loot/inventário/crafting | Inventory | 2 |
| Facções/reputação/economia | Faction/Economy/Quest | 5 |
| Extração PvE/PvP | Multiplayer/World | 6 |
| Veículos/montarias | World/Player | 4 |
| Clima/dia-noite/mundo vivo | World | 4 |
| IA | AI | 3 (massa e eventos evoluem até a 7) |
| Multiplayer | Multiplayer | 6 (fundação de rede desde a 1) |
| Base building/agricultura | World/Inventory | 4 |
