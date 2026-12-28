# UE5-03 — Migração do protótipo web para UE5

> Plano de migração do protótipo jogável em `PrototypeWeb/` para o
> projeto Unreal Engine 5. O protótipo valida câmera, loop e densidade
> urbana; ele **não** é a base de código do jogo final. Migra-se
> aprendizado, dados e assets licenciados — reescreve-se o sistema na
> arquitetura de [UE5-01](UE5-01-ARQUITETURA.md).

## 1. O que o protótipo já provou (ponto de partida)

Estado verificável no repositório:

- Cidade isométrica jogável em Three.js sobre base de mapa real do eixo
  Encruzilhada / Campo Grande / Arruda / Aflitos (Recife): **10.313
  prédios** (plantas + alturas), **3.045 vias** e **524 POIs**, em
  chunks de grade de 200 m com streaming/LOD por distância
  (`PrototypeWeb/map-data-1..8.json`).
- Gameplay: infectados, rifle/facão e armas variadas, loot, base dos
  Bombeiros cercada com entrada única, subir em carros e telhados,
  minimapa, controles mobile, picape dirigível, cavalo montável,
  acampamento de sobreviventes com diálogo, missão de suprimentos e
  reputação, companheiro recrutável, interiores com lanterna e ciclo
  dia/noite.
- Assets externos somente de licença livre verificável (CC0), com
  créditos e fontes em
  [`PrototypeWeb/ASSETS-CREDITOS.md`](../../PrototypeWeb/ASSETS-CREDITOS.md):
  personagens/veículos animados, props fotorrealistas e texturas PBR.
- Mapa derivado de OpenStreetMap (© OpenStreetMap contributors, ODbL
  1.0) e alturas PE3D (Pernambuco Tridimensional), com atribuição na
  tela inicial.

O que o protótipo **não** prova e não deve ser presumido: performance de
mundo aberto em UE5, replicação multiplayer, qualidade final de arte,
animação, áudio ou IA. Cada um desses itens tem portão próprio no
roadmap (UE5-05).

## 2. Princípio de migração: paridade de experiência, não de código

| Camada | Migra como | Não migra |
|---|---|---|
| Design/loop | Especificação e testes de aceite (UE5-02) | Números de balanceamento do protótipo sem revalidação |
| Mapa | Dados-fonte e pipeline de geração (seção 4) | Malhas geradas para web nem o formato de chunk do protótipo |
| Assets CC0 | Arquivos-fonte originais rebaixados na resolução cheia (seção 3) | Versões otimizadas para web (textura 512 px, GLB enxuto) como arte final |
| Sistemas | Regras e comportamento observável | Código JavaScript/Three.js traduzido linha a linha |
| UI/UX | Fluxos validados (diálogo, mochila, minimapa, quickslots) | Layout final sem passar por Common UI e acessibilidade |
| Áudio/VFX | Lista de eventos sonoros/visuais necessários | Amostras sem licença registrada |

Critério de paridade: a vertical slice UE5 (Fase 1 do roadmap) deve
permitir jogar o mesmo loop do protótipo — sair da base, saquear,
combater, conversar, voltar/extrair — com leitura de câmera igual ou
melhor, antes de qualquer sistema novo ser acrescentado.

## 3. Assets CC0: inventário e reimportação

Inventário atual (detalhe e licenças em `ASSETS-CREDITOS.md`):

| Grupo | Fonte/licença | Uso no protótipo | Destino no UE5 |
|---|---|---|---|
| Personagens animados, infectado, cavalo, carros/SUV | Quaternius, CC0 1.0 | Jogador, sobreviventes, infectados, montaria, veículos | Placeholder jogável e referência de escala/animação; substituição por arte final (UE5-04) |
| Props fotorrealistas (barril, caixa de munição/médica, pneu, barreira, poste, vegetação, lanterna etc.) | Poly Haven, CC0 | Povoamento urbano | Biblioteca de props com importação em resolução cheia |
| Texturas PBR (asfalto, grama, terra, concreto, tijolo, telha, metal, reboco, madeira) | ambientCG, CC0 | Superfícies da cidade | Materiais mestres PBR do projeto |
| Geometria urbana e alturas | OpenStreetMap (ODbL) + PE3D | Prédios, vias, POIs | Pipeline de mapa (seção 4), com atribuição mantida |

Procedimento por asset, sem exceção:

1. **Rebaixar o original** na maior resolução útil da fonte oficial;
   a versão web otimizada serve só de referência visual.
2. **Registrar licença**: fonte, autor, licença, data de obtenção e
   arquivo de origem em registro de assets do projeto (planilha/tabela
   versionada). CC0 dispensa atribuição legal, mas o registro é mantido
   por rastreabilidade.
3. **Importar pelo pipeline UE5** (Interchange/FBX/glTF conforme a
   fonte): escala em centímetros, pivô no chão, orientação consistente,
   colisão simples autoral, materiais PBR no material mestre do projeto
   (UE5-04), Nanite quando aplicável e LOD/HLOD definidos.
4. **Animação**: importar esqueleto e clips originais, criar IK Rig e
   retarget para o esqueleto padrão do projeto; clips do protótipo
   (idle/walk/run e ações) são o mínimo de paridade, não o conjunto
   final.
5. **Validar no mapa de teste**: escala contra personagem e porta,
   leitura na câmera isométrica nos zooms mínimo/máximo, custo medido
   (UE5-06) e ausência de artefato de textura/normal.
6. **Classificar**: `final`, `placeholder` ou `substituir`. Placeholder
   conhecido é aceitável em fase inicial; placeholder esquecido em
   build de lançamento é defeito.

Nenhum asset pago, extraído de outro jogo ou sem licença clara entra em
nenhuma etapa. Asset novo de qualquer fonte passa pelo mesmo registro.

## 4. Mapa Recife/Olinda: do dado real ao mundo de ficção

O protótipo usa recorte real de Recife; a evolução planejada amplia a
base para o eixo Recife/Olinda em tiles no mesmo formato de dados. No
UE5, esse dado vira **layout de mundo**, não réplica fotográfica da
cidade:

### 4.1 Pipeline de dados (ETL reproduzível)

1. **Extrair**: geometria urbana do OpenStreetMap (plantas, vias, POIs)
   e alturas/terreno do PE3D, com versão e data do extrato registradas.
2. **Converter**: coordenadas geográficas → plano local em metros →
   centímetros do Unreal, com origem local documentada e eixo norte
   consistente com minimapa/bússola.
3. **Limpar e classificar**: vias por hierarquia, prédios por altura e
   uso provável, POIs por categoria jogável (saúde, comércio, oficina,
   segurança, culto, militar); dado inválido é descartado com relatório,
   nunca corrigido à mão no mapa final.
4. **Gerar**: prédios por kits de fachada e telhado com variação de
   dano/ocupação (Level Instances + PCG), vias como malha/splines com
   calçada e sinalização própria, vegetação e entulho por regra de
   bairro. Geração é determinística por semente: mesmo dado + mesma
   semente = mesmo mundo, revisável em diff de parâmetros.
5. **Povoar gameplay**: loot por tipo de local, acampamentos, zonas de
   contaminação, pontos de extração e rotas de IA como camadas de dados
   (Data Layers), separadas da geometria.
6. **Assar e medir**: World Partition, HLOD, NavMesh e iluminação
   validados no mapa de referência de performance (UE5-06) antes de
   ampliar o recorte.

### 4.2 Ficcionalização obrigatória

- O mundo final é a República de Alvorada: **nomes de bairros, ruas,
  comércios e instituições são fictícios**; marcas, logotipos,
  sinalização real e fachadas identificáveis de negócio real não são
  reproduzidos.
- POI real inspira **função** (uma farmácia saqueável naquele quarteirão),
  não identidade. Base dos Bombeiros, acampamentos e a Estação 9 são
  locais autorais posicionados sobre o layout.
- Atribuição de OpenStreetMap (ODbL) e PE3D é mantida conforme as
  licenças, nos créditos e onde a licença exigir, mesmo com o mundo
  ficcionalizado. Obrigações da ODbL sobre base de dados derivada são
  revisadas antes de qualquer distribuição.
- Privacidade e bom senso: nenhum interior, endereço residencial ou dado
  pessoal real é reproduzido; interiores são autorais.

### 4.3 Escala e recorte por fase

- Fase 1 (vertical slice): um bairro jogável completo sobre o layout,
  com base, acampamento, loot, combate e extração — qualidade antes de
  extensão.
- Fases seguintes ampliam regiões por Data Layer/tile somente quando a
  região anterior passa nos portões de qualidade e performance
  (UE5-05/UE5-06). Mapa imenso vazio é regressão, não progresso.

## 5. Sistemas: ordem de reimplementação

Reimplementar na ordem do roadmap, cada sistema com o contrato de
UE5-02 e teste de paridade contra o comportamento validado no protótipo:

| Etapa | Entrega UE5 | Paridade exigida |
|---|---|---|
| M0 | `.uproject` UE5.7/5.8, módulos `Core`/`Data`, Git LFS, decisão `Content/` × `Assets/`, mapa de teste vazio com câmera isométrica | Câmera com zoom e leitura equivalentes ao protótipo |
| M1 | Personagem, movimento, câmera, interação, HUD mínimo | Andar/correr, subir em veículo/telhado, interagir |
| M2 | Bairro gerado pelo pipeline de mapa + base cercada + loot simples | Sair da base, saquear e voltar no layout real ficcionalizado |
| M3 | Combate (rifle/corpo a corpo), infectados, vida/morte | Combate legível com altura e crosshair |
| M4 | Sobrevivência, inventário/mochila, crafting básico | Loop preparar → incursionar → voltar completo |
| M5 | Acampamento, diálogo, missão e reputação; companheiro | Conversa com opções e consequência |
| M6 | Veículo dirigível e cavalo; dia/noite e clima básico | Deslocamento e noite jogável |
| M7 | Fundação de rede: servidor dedicado com 2+ clientes no bairro | Mesmo loop cooperativo sem duplicação |

Multiplayer entra como **fundação cedo** (autoridade de servidor desde
M3/M4 nas regras de dano e loot), mesmo que o modo completo seja a
Fase 6: sistema single-player que ignora rede é retrabalho garantido.

## 6. O que acontece com o protótipo web

- Continua como referência jogável e vitrine pública enquanto o UE5 não
  alcança paridade; correções nele não bloqueiam o caminho UE5.
- Aprendizado novo de design descoberto no protótipo entra primeiro na
  documentação (UE5-02) e só depois em qualquer implementação.
- Quando a vertical slice UE5 passar no portão da Fase 1, o protótipo é
  congelado como referência histórica, com créditos e atribuições
  mantidos.

## 7. Riscos conhecidos da migração

| Risco | Mitigação |
|---|---|
| Densidade urbana real estourar orçamento de frame/memória | Recorte por bairro, HLOD, Nanite com medição, portão de performance por região (UE5-06) |
| Asset CC0 de placeholder virar arte final por inércia | Classificação obrigatória e lista de substituição revisada por fase (UE5-04) |
| Licença/atribuição de mapa e assets se perder na troca de engine | Registro de assets e atribuições migrados junto, antes do primeiro import |
| Reescrever sistema sem autoridade de servidor | Fundação de rede desde M3/M4; teste com 2 clientes como aceite |
| Escopo crescer antes da paridade | Paridade da vertical slice é o portão; sistema novo só depois dela |
