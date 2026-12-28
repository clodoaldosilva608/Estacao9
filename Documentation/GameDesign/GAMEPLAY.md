# ESTAÇÃO 9 — Gameplay

> Núcleo decidido. Detalhes de regiões, facções, arsenal, chefes e temporadas das conversas de design devem ser consolidados aqui e nos documentos irmãos (`CHARACTERS.md`, `WORLD.md`, `ECONOMY.md`, `AI.md`, `UI.md`, `MULTIPLAYER.md`) antes de virarem implementação.

## Conceito

Survival/extraction RPG-shooter pós-apocalíptico de mundo aberto, 2049, República de Alvorada (fictícia), ao redor da instalação abandonada Estação 9 e do patógeno que escapou dela. Influências: S.T.A.L.K.E.R., Escape from Tarkov, DayZ, Metro, The Division. Apresentação/gameplay: câmera isométrica/top-down com zoom, personagem com mochila grande, combate corpo a corpo e com rifle, subir em veículos/telhados, base estratégica com entrada única/cerca/agricultura, veículos e cavalo utilizáveis, acampamentos com conversa/reputação, exploração/loot pela cidade abandonada; mundo/história/assets próprios.

## Loop principal

Preparar na base → incursionar (explorar/saquear/negociar/missões) → sobreviver (fome, sede, saúde, contaminação, clima, noite, criaturas, jogadores) → extrair/voltar com o loot (morrer custa o levado/coletado) → investir em base, equipamento, reputação e economia → incursões mais profundas rumo à Estação 9.

## Pilares

Sobrevivência real; gunplay tático com posicionamento/altura; loot e crafting; mundo vivo (clima, dia/noite, ecossistema mutante); facções e reputação com consequências; economia com escassez; base building defensável (entrada única, cerca, agricultura); veículos e montarias; extração PvE/PvP de alto risco; monetização sem pay-to-win.

## Desenho dos sistemas em UE5

Regras, dados, autoridade de rede e testes de aceite de cada pilar — sobrevivência, gunplay, loot/crafting, facções, extração, veículos, clima, IA, multiplayer e base building — estão em [UE5-02 — Sistemas](../Unreal/UE5-02-SISTEMAS.md), com arquitetura em [UE5-01](../Unreal/UE5-01-ARQUITETURA.md), migração do protótipo web em [UE5-03](../Unreal/UE5-03-MIGRACAO-WEB-UE5.md) e fases/portões de qualidade em [UE5-05](../Unreal/UE5-05-ROADMAP-QUALIDADE.md).
