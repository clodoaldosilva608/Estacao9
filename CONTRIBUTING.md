# Contribuindo com o ESTAÇÃO 9

1. **Documentação primeiro**: nenhum sistema é implementado sem documento aprovado em `Documentation/`.
2. **Um sistema por vez**: incremento com escopo fechado, testes em `Tests/` e commit descritivo.
3. **Data-driven**: balanceamento em DataAssets/DataTables; nada hardcoded.
4. **Git LFS** para assets binários (`git lfs install` antes de clonar assets).
5. **Decisão mudou?** Registre ADR em `Documentation/Architecture/` e atualize os documentos afetados no mesmo PR.
6. **Validação do dono** antes de avançar para o próximo sistema.
7. Código em inglês (convenções Unreal/C++), documentação em português.
