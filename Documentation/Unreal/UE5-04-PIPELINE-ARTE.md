# UE5-04 — Pipeline de arte fotorrealista

> Direção e pipeline de arte do ESTAÇÃO 9 em UE5: cidade abandonada
> realista e detalhada sob câmera isométrica — ruas rachadas, carros
> destruídos, vegetação tomando as construções, destroços e sinais de
> ocupação humana. Fotorrealismo aqui é **legibilidade + densidade +
> luz**, medidos no enquadramento real do jogo, não contagem de
> polígonos em close-up.

## 1. Direção visual

- **Paleta e luz**: dessaturada e terrosa, asfalto escuro, vegetação
  viva contra concreto morto; sol baixo e noite com fontes pontuais
  (fogueira, lanterna, gerador) criam o contraste. Cor saturada é
  sinal de gameplay (perigo, loot raro, facção), não decoração.
- **Densidade agrupada**: detalhe concentrado onde o jogador olha e
  pisa — calçada, entrada de prédio, base, acampamento — e respiro
  visual nas vias largas. Entulho, papéis, manchas, mato alto e sombra
  recortada sob árvores vendem abandono sem custo uniforme no mapa
  inteiro.
- **Silhueta legível no zoom afastado**: personagem com mochila grande,
  infectado, veículo e ponto de extração reconhecíveis pela forma e
  pelo movimento antes de qualquer detalhe de textura.
- **Desgaste coerente**: dano, ferrugem, mofo, vegetação e reparo
  improvisado contam quanto tempo o local está abandonado e quem passou
  por ali; desgaste aleatório sem narrativa é ruído.
- **Sem marca real**: sinalização, cartazes, placas e embalagens são
  fictícios e autorais (UE5-03, seção 4.2).

## 2. Nanite — geometria

- Nanite é o padrão para geometria estática densa: prédios, destroços,
  rochas, props heroicos e vegetação adequada, eliminando LOD manual
  nesses casos e permitindo detalhe real de silhueta.
- Nanite **não** é automático para tudo: materiais translúcidos,
  folhagem com máscara/WPO intenso, malhas deformáveis/esqueletais e
  casos específicos da versão da engine seguem LOD tradicional ou
  solução própria. A decisão é por categoria de asset, registrada na
  tabela de importação, e revisitada a cada troca de versão do UE5.
- Orçamento continua existindo: triângulos Nanite custam memória,
  streaming e tempo de build. Asset heroico justifica densidade; prop
  de fundo não precisa de escultura de cinema (UE5-06).
- Colisão é sempre autoral e simples (primitivas/convexos), separada da
  malha visual Nanite; navegação e tiro usam a colisão, não o render.

## 3. Lumen — iluminação

- Lumen para iluminação global e reflexos dinâmicos coerentes com
  dia/noite, clima e interiores: luz que entra pela janela, fogueira
  que ilumina a cerca, lanterna que revela o corredor.
- Qualidade de Lumen é parâmetro de escalabilidade por plataforma
  (UE5-06): resolução de cena, distância e reflexos ajustados com
  medição, mantendo a mesma direção de arte em todos os níveis.
- Emissivo é luz de verdade no desenho de cena: placa acesa, farol,
  tela e brasa participam da iluminação e da leitura de gameplay.
- Sombras com Virtual Shadow Maps para detalhe fino de vegetação e
  grade; distância e resolução de sombra entram no orçamento, não no
  gosto de quem monta a cena.
- Névoa volumétrica e atmosfera com parcimônia: profundidade e clima
  sim, véu que apaga leitura tática não.

## 4. MetaHuman — personagens

- MetaHuman é a base considerada para personagens humanos heroicos
  (protagonistas, líderes de acampamento, NPCs nomeados), pela
  qualidade de rosto, pele, cabelo e animação facial.
- Uso é **condicionado a orçamento medido**: malha, grooms de cabelo,
  materiais de pele e LODs de MetaHuman custam caro para multidão.
  NPC comum e infectado usam personagens próprios otimizados, com o
  mesmo esqueleto/retarget do projeto.
- Na câmera isométrica, rosto aparece em diálogo e zoom próximo; o
  investimento segue essa realidade — corpo, roupa, mochila e animação
  de movimento pesam mais que poro de pele no zoom de gameplay.
- Personagem final é autoral do ESTAÇÃO 9 (rosto, figurino, acessórios
  e identidade), criado e licenciado conforme os termos vigentes da
  ferramenta; nenhum rosto de pessoa real é reproduzido sem autorização
  expressa e registrada.
- Animação: conjunto próprio por arquétipo (locomoção, combate, saque,
  direção, montaria, diálogo), com IK de pés/mãos, blend por terreno e
  reação a impacto. Animação é item de qualidade AAA (UE5-05), não
  enfeite posterior.

## 5. Megascans e biblioteca licenciada

- Assets de biblioteca fotorrealista (Quixel Megascans via Fab/Epic e
  equivalentes) podem compor superfície, prop e vegetação **somente com
  licença válida para o projeto e para distribuição do jogo**, verificada
  nos termos vigentes no momento da obtenção.
- Registro obrigatório por asset: fonte, autor/biblioteca, licença,
  data, arquivo de origem e onde foi usado — o mesmo registro dos assets
  CC0 (UE5-03, seção 3). Asset cuja licença não cobre uso comercial,
  plataforma-alvo ou modificação necessária **não entra**, mesmo que
  esteja disponível para download.
- Asset de biblioteca entra **retrabalhado para a direção de arte**
  (material mestre, desgaste, paleta, escala e colisão do projeto);
  cena montada com asset cru reconhecível de biblioteca reprova na
  revisão visual.
- Arquivo-fonte licenciado não é redistribuído fora do jogo nem
  publicado no repositório público além do permitido pela licença;
  quando a licença restringir, o repositório guarda referência e
  instrução de obtenção, não o binário.
- CC0 (Poly Haven, ambientCG, Quaternius e equivalentes) continua sendo
  a base livre do projeto; biblioteca licenciada complementa onde a
  qualidade ou a cobertura CC0 não alcança o padrão da cena.

## 6. Materiais e texturas

- **Material mestre** único por família (arquitetura, prop, vegetação,
  personagem, veículo) com parâmetros de cor, rugosidade, desgaste,
  sujeira, umidade e variação por instância; variação de bairro e de
  prédio vem de parâmetro e máscara, não de material novo por objeto.
- PBR fotográfico em resolução proporcional ao tamanho em tela na câmera
  isométrica: fachada e chão próximos justificam textura maior; telhado
  distante e prop pequeno não. Texture streaming e pool entram no
  orçamento (UE5-06).
- Decals para rachadura, mancha, grafite fictício, sangue e sinalização
  de facção, com limite por área para não virar custo invisível.
- Vegetação com vento (WPO) contido e leitura de silhueta; mato alto
  que esconde loot e infectado é decisão de gameplay, com altura e
  densidade por zona registradas.

## 7. LOD, HLOD e streaming visual

- Nanite cobre a geometria densa aplicável; o restante tem LOD autoral
  com transição sem salto visível nos zooms do jogo.
- HLOD de quarteirão para o zoom afastado e para regiões fora do foco:
  silhueta, cor média e telhado corretos; detalhe de calçada só perto.
- World Partition + Data Layers controlam o que existe em memória por
  distância e estado do mundo; pop-in de prédio, árvore ou veículo no
  enquadramento é defeito visual com o mesmo peso de bug de gameplay.
- Impostores/sprites para vegetação e multidão distante quando a
  medição pedir, sempre validados em captura do enquadramento real.

## 8. Pipeline de produção de um asset

1. **Briefing**: função no jogo, tamanho em tela, orçamento de
   triângulos/textura, classificação (heroico, comum, fundo).
2. **Origem**: produção própria, CC0 ou biblioteca licenciada, com
   registro de licença antes do import.
3. **Importação**: escala/pivô/orientação, material mestre, colisão
   autoral, Nanite ou LOD, HLOD quando aplicável.
4. **Validação em cena**: captura nos zooms mínimo/máximo, dia/noite,
   chuva e interior; leitura de silhueta e de gameplay (loot, perigo,
   interação) aprovada.
5. **Medição**: custo no mapa de referência dentro do orçamento
   (UE5-06); asset que estoura volta para otimização, não para a cena.
6. **Classificação final**: `final`, `placeholder` ou `substituir`,
   com a lista de placeholders revisada a cada fase (UE5-05).

## 9. Revisão visual

- Toda entrega visual é comparada **lado a lado** com a especificação
  da cena (direção da seção 1) em capturas do mesmo enquadramento:
  divergência listada item a item antes de apresentar como pronta.
- Captura de divulgação só sai de build jogável real, sem retoque que
  prometa o que o jogo não entrega.
- Qualidade visual é portão de fase (UE5-05): densidade, luz, animação
  e legibilidade precisam passar juntos; um item excelente não compensa
  outro quebrado.
