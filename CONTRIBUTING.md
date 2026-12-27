# Contribuindo com o ESTAÇÃO 9

Obrigado pelo interesse! O **ESTAÇÃO 9** é um survival/extraction pós-apocalíptico em câmera isométrica (referência de apresentação/gameplay definida pelo dono do projeto), desenvolvido de forma aberta neste repositório. Toda contribuição é bem-vinda: código, arte, áudio, design, documentação, testes e ideias.

## Antes de começar

1. Leia o [README](README.md) e a [arquitetura mestre](Documentation/Architecture/ARCHITECTURE.md).
2. Veja as issues abertas — as marcadas **good first issue** / **help wanted** são o melhor ponto de entrada.
3. Para uma ideia nova ou sistema novo, abra uma **Discussion** ou issue antes de codar, para alinharmos o escopo.

## Regras do projeto

- **Documentação primeiro**: nenhum sistema é implementado sem documento aprovado em `Documentation/`.
- **Um sistema por vez**: incremento com escopo fechado, testes e commit descritivo.
- **Data-driven**: balanceamento em dados (DataAssets/DataTables/config), nada hardcoded.
- **Git LFS** para assets binários: rode `git lfs install` antes de clonar assets.
- **Decisão mudou?** Registre um ADR em `Documentation/Architecture/` e atualize os documentos afetados no mesmo PR.
- **Assets próprios**: só contribua com material que você criou ou que tenha licença compatível, declarando a origem no PR. Nada de assets de jogos de terceiros.
- Código em inglês (convenções do projeto), documentação e discussão em português ou inglês.

## Fluxo de contribuição

1. Faça **fork** do repositório.
2. Crie uma branch a partir da `main`: `feat/nome-curto`, `fix/nome-curto` ou `docs/nome-curto`.
3. Implemente com testes quando aplicável e rode o protótipo (`PrototypeWeb/index.html`) para validar.
4. Commits pequenos e descritivos (ex.: `feat(combat): dano maior ao atirar de cima`).
5. Abra o **Pull Request** preenchendo o template e o checklist.
6. A `main` é protegida: tudo entra por PR revisado e aprovado pelo mantenedor.

## Rodando o protótipo

Abra `PrototypeWeb/index.html` no navegador (PC ou celular) ou sirva a pasta:

```bash
python3 -m http.server 8000
# http://localhost:8000/PrototypeWeb/
```

Controles: WASD/setas mover · mouse mirar · clique atirar · F facão · E subir/descer · roda zoom. No celular: joystick virtual, arrastar para mirar e botões na tela.

## Direitos sobre as contribuições

O ESTAÇÃO 9 é um projeto do mantenedor (Clodoaldo Silva), com todos os direitos reservados sobre o jogo, nome, mundo e assets originais. Ao contribuir, você concorda que sua contribuição passa a fazer parte do projeto e pode ser usada, modificada e distribuída pelo criador como parte dele, mantido o crédito de autoria no histórico do Git. Contribuir não transfere direitos comerciais: revenda e uso comercial do projeto só com licença comercial escrita prévia e pagamento ao criador, nos termos de [`LICENSE.md`](LICENSE.md). Se não concordar, não envie a contribuição.

## Código de conduta

Participe com respeito: veja o [CODE_OF_CONDUCT.md](CODE_OF_CONDUCT.md). Assédio, discriminação e spam resultam em remoção.
