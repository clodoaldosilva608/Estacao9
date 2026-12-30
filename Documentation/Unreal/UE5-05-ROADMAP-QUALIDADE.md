# UE5-05 — Roadmap por fases e critérios de qualidade

> Roadmap do ESTAÇÃO 9 em UE5 por fases com escopo, entregas e portões
> de saída. **Sem datas e sem tamanho de equipe prometidos**: fase fecha
> por critério cumprido e medido, não por calendário. Estimativa de
> prazo/orçamento é documento próprio, feito a partir do escopo daqui,
> antes de qualquer compromisso público.
>
> Sistemas: [UE5-02](UE5-02-SISTEMAS.md) · Migração:
> [UE5-03](UE5-03-MIGRACAO-WEB-UE5.md) · Arte: [UE5-04](UE5-04-PIPELINE-ARTE.md)
> · Performance: [UE5-06](UE5-06-PERFORMANCE.md)

## 1. Padrão de qualidade perseguido

O objetivo declarado é competir em qualidade com os títulos AAA de
referência do gênero survival/extraction em mundo aberto. Isso se traduz
em critérios verificáveis, não em adjetivo:

| Dimensão | Critério de padrão AAA (verificável) |
|---|---|
| Visual | Captura do enquadramento real de gameplay sustenta comparação lado a lado com a especificação de arte (UE5-04): densidade, luz, desgaste e silhueta legíveis nos dois zooms, dia e noite |
| Animação | Locomoção, combate, saque, direção e diálogo sem deslizamento de pé, sem transição seca e com reação a impacto; personagem lê peso da mochila e da arma |
| Gunplay | Cada classe de arma tem identidade mensurável (agrupamento, recuo, som, tempo de abate) e playtest registrado aprova sensação antes de ajuste fino |
| IA | Jogador consegue explicar por que foi detectado ou escapou; horda e NPC humano pressionam sem trapacear informação |
| Mundo | Bairro denso e navegável sem pop-in no enquadramento, sem rua morta sem função e sem loot fora de contexto |
| Áudio | Paisagem sonora por zona/clima, tiro e criatura localizáveis pela direção, silêncio usado como tensão |
| UI/UX | Loop completo jogável só com controle e só com teclado/mouse; inventário rápido sob pressão; nenhum texto cortado ou sobreposto nas resoluções-alvo |
| Estabilidade | Sessão longa de playtest sem crash, sem perda de progresso e sem duplicação de item; defeito conhecido tem registro e severidade |
| Performance | Orçamentos de UE5-06 cumpridos no mapa de referência e nas plataformas-alvo, com frame time estável, não só média boa |
| Acessibilidade | Remapeamento, escala de texto, contraste, legendas de áudio relevante e opções de câmera disponíveis e testados |

Regra de portão: **fase não fecha com dimensão reprovada**. Item
excelente não compensa item quebrado; o que não passar volta como
trabalho explícito da fase seguinte, registrado — nunca como surpresa.

## 2. Fases

### Fase 0 — Fundação UE5

- **Escopo**: `.uproject` UE5.7/5.8, módulos `Core`/`Data`, Git LFS,
  decisão `Content/` × `Assets/`, registro de assets/licenças, CI com
  build e testes, mapa de teste com câmera isométrica (UE5-03, M0–M1).
- **Fora de escopo**: conteúdo de mundo, arte final, multiplayer jogável.
- **Saída**: projeto abre, compila e roda em máquina limpa seguindo o
  README; câmera com zoom e personagem placeholder se movem no mapa de
  teste; CI verde; orçamento inicial de performance registrado.

### Fase 1 — Vertical slice (paridade com o protótipo)

- **Escopo**: um bairro completo pelo pipeline de mapa ficcionalizado,
  base cercada, loot, combate rifle/corpo a corpo, infectados,
  acampamento com diálogo/missão, veículo e cavalo básicos, dia/noite
  (UE5-03, M2–M6) com arte no padrão da especificação em um recorte.
- **Fora de escopo**: mapa inteiro, facções completas, PvP, economia.
- **Saída**: loop preparar → incursionar → voltar jogável de ponta a
  ponta; revisão visual lado a lado aprovada no recorte; performance
  dentro do orçamento no mapa de referência; playtest externo ao
  desenvolvimento registrado com achados classificados.

### Fase 2 — Sobrevivência, loot e crafting

- **Escopo**: atributos completos, doenças/contaminação, inventário por
  peso/volume, loot tables por local, crafting/reparo/desmontagem
  (UE5-02, seções 1 e 3).
- **Saída**: testes de aceite dos sistemas aprovados; teste de
  duplicação sem falha; economia de escassez medida em playtest
  (tempo para equipar-se, frequência de decisão difícil registrada).

### Fase 3 — Combate e IA

- **Escopo**: arsenal por classes, balística/penetração, proteção,
  furtividade, arquétipos de criatura, Mass AI para horda, NPC humano
  com cobertura (UE5-02, seções 2 e 8).
- **Saída**: campo de tiro e cenários de IA aprovados; gunplay por
  classe aprovado em playtest; custo de IA medido dentro do orçamento
  com a quantidade simultânea de projeto.

### Fase 4 — Base, mundo, veículos e clima

- **Escopo**: base building/agricultura, regiões seguintes do mapa,
  veículos/montarias completos, clima dinâmico, eventos do mundo
  (UE5-02, seções 6, 7 e 10).
- **Saída**: fortificar/plantar/defender em sessão longa sem perda;
  cada região nova passa no portão visual e de performance antes da
  próxima; clima altera gameplay conforme a tabela.

### Fase 5 — Facções, missões e economia

- **Escopo**: facções e acampamentos completos, reputação, missões
  principais/secundárias/de facção, traders e preços dinâmicos,
  companheiro (UE5-02, seção 4).
- **Saída**: ajudar/atacar facção muda mundo de forma consistente;
  arco de missões jogável sem beco sem saída; economia sem fonte
  infinita de valor explorável em teste dirigido.

### Fase 6 — Multiplayer e extração

- **Escopo**: servidor dedicado, cooperativo, zonas PvE/PvP de
  extração, persistência de personagem/base, troca entre jogadores,
  anti-exploit (UE5-02, seções 5 e 9). Fundação de rede existe desde a
  Fase 1; esta fase é o modo completo e endurecido.
- **Saída**: sessão com múltiplos clientes e latência simulada dentro
  da tolerância; reconexão/queda sem duplicação nem perda fora da
  regra; teste de carga do servidor com a quantidade de jogadores de
  projeto e relatório em `Reports/`.

### Fase 7 — Conteúdo e polimento

- **Escopo**: regiões completas, chefes de região, temporadas,
  balanceamento fino, arte final substituindo placeholders, áudio
  completo, acessibilidade e localização.
- **Saída**: lista de placeholders zerada ou justificada item a item;
  conteúdo completo jogável do início ao fim; critérios da seção 1
  aprovados em playtest amplo; defeitos críticos e altos zerados.

### Fase 8 — Lançamento

- **Escopo**: PC (Steam/Epic) primeiro; PS5/Xbox conforme certificação
  de cada plataforma. Build Shipping, página de loja honesta com
  capturas de build real, suporte e plano de correções pós-lançamento.
- **Saída**: certificação aprovada onde aplicável; build de lançamento
  reproduzível a partir do repositório; créditos e atribuições
  (assets, mapa, bibliotecas) completos e conferidos.

## 3. Como uma fase é revisada

1. **Evidência antes de opinião**: build jogável, capturas do
   enquadramento real, relatórios de teste e de performance em
   `Reports/`.
2. **Checklist de saída** da fase conferido item a item; item não
   cumprido é registrado com severidade e destino (corrige agora ou
   vira trabalho nomeado da fase seguinte).
3. **Playtest registrado**: quem jogou, em que build, o que achou,
   defeitos encontrados — incluindo sobreposição de UI, botão que não
   funciona, carregamento demorado e oportunidade de melhoria.
4. **Documentação atualizada** no mesmo ciclo: decisão que mudou vira
   ADR e os documentos afetados mudam junto.
5. **Sem pular portão por empolgação**: conteúdo novo não entra para
   esconder sistema reprovado; escopo de fase só cresce com troca
   explícita do que sai.

## 4. Monetização (diretriz, não promessa comercial)

- Sem pay-to-win: nada que venda vantagem de gameplay.
- Temporadas e cosméticos são o caminho considerado; preço, modelo
  (premium/free-to-play) e lojas são decisão futura registrada em
  `Documentation/GameDesign/ECONOMY.md` antes de qualquer anúncio.
- Contribuição de apoiador não compra licença comercial do projeto;
  regras de licença e créditos vivem no README e na licença do
  repositório.
