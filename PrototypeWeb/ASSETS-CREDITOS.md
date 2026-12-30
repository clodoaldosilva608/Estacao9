# Créditos de assets do protótipo web

Todos os assets externos usados no protótipo são gratuitos e de licença livre
verificável (CC0). Nenhum asset pago, ripado de outro jogo ou sem licença
clara faz parte do projeto. Os arquivos foram otimizados para web
(texturas redimensionadas/comprimidas; modelos convertidos para GLB com
apenas os clips de animação usados).

## Modelos animados e veículos — Quaternius (CC0 1.0)

- Autor: Quaternius — https://quaternius.com
- Licença: CC0 1.0 Universal (domínio público) —
  https://creativecommons.org/publicdomain/zero/1.0/
- Pacotes usados:
  - *Animated Men Characters* (fev/2019): personagem principal
    (`assets/models/player.glb`), Seu Jorge (`male_casual.glb`) e
    Rafa (`male_shirt.glb`)
  - *Animated Women Characters* (fev/2019): Marta (`female_casual.glb`) e
    Lia (`female_alt.glb`)
  - *Zombie Animated* (jan/2018): infectados (`zombie.glb`)
  - *Farm Animals Animated* (jun/2018): cavalo (`horse.glb`)
  - *Realistic Car Pack* (nov/2018): carros de rua e SUV dirigível
    (`car1.glb`, `car2.glb`, `taxi.glb`, `suv.glb`)
- Conversão FBX → GLB feita no projeto, mantendo só os clips
  idle/walk/run (e bite/punch onde usados).

## Props fotorrealistas — Poly Haven (CC0)

- Fonte: https://polyhaven.com — licença CC0
  (https://polyhaven.com/license)
- Modelos em `assets/models/<nome>/` (glTF 1k, texturas reduzidas a 512px):
  `barrel_03`, `covered_car`, `cardboard_box_01`, `ammo_box`,
  `medical_box`, `old_tyre`, `concrete_road_barrier`, `street_lamp_01`,
  `trashbag`, `wooden_crate_01`, `fern_02`, `weed_plant_02`,
  `grass_medium_01`, `Lantern_01`.
- Autores individuais constam na página de cada modelo em polyhaven.com.

## Texturas PBR — ambientCG (CC0)

- Fonte: https://ambientcg.com — licença CC0
  (https://ambientcg.com/license)
- Materiais em `assets/textures/` (cor/normal/rugosidade, 512px):
  `Asphalt001` (asfalto), `Grass004` (grama), `Ground037` (terra),
  `Concrete034` (concreto/calçada), `Bricks097` (tijolo),
  `RoofingTiles002` (telha), `MetalPlates006` (metal enferrujado),
  `Plaster001` (reboco), `Planks037A` (tábuas de madeira).

## Mapa

- Geometria urbana derivada de OpenStreetMap (© OpenStreetMap contributors,
  ODbL 1.0 — https://www.openstreetmap.org/copyright) e alturas PE3D —
  Pernambuco Tridimensional (Governo de Pernambuco / Secretaria de
  Desenvolvimento Econômico), com atribuição na tela inicial do jogo.

## Bibliotecas (v8)

- Three.js — MIT (https://threejs.org) — motor 3D, via CDN.
- cannon-es 0.20.0 — MIT (https://github.com/pmndrs/cannon-es) — física de
  corpos rígidos para props empurráveis/derrubáveis, via CDN com fallback:
  se a biblioteca não carregar, o jogo segue sem a física dos props.

## Bibliotecas e ambiente (v9)

- HDRI opcional de céu (só reflexo/iluminação ambiente, desktop, via CDN com
  fallback silencioso): *Kloofendal 48D Partly Cloudy (Pure Sky)* — Poly Haven,
  CC0 1.0 (https://polyhaven.com/a/kloofendal_48d_partly_cloudy_puresky).
- cannon-es expandido (ragdoll, props, colisores) — MIT, ver acima.
- Céu, nuvens, chuva, poças, vegetação e detalhe urbano da v9 são procedurais
  do próprio projeto; nenhum binário novo foi adicionado ao repositório.
