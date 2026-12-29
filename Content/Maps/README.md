# Mapa inicial — L_Estacao9_Main

O mapa principal ainda **não existe como binário** (Fase 0). Para criá-lo
na máquina de desenvolvimento, com o projeto aberto no editor:

1. File → New Level → **Open World** (World Partition ligado).
2. Salvar como `Content/Maps/L_Estacao9_Main`.
3. World Settings: GameMode Override = `E9GameMode`.
4. Adicionar um `PlayerStart` e conferir o spawn do `AE9PlayerCharacter`
   (câmera isométrica) em Play In Editor.
5. Em `Config/DefaultEngine.ini`, trocar `EditorStartupMap` e
   `GameDefaultMap` para `/Game/Maps/L_Estacao9_Main`.
6. Commitar o `.umap` via Git LFS junto com a troca de configuração.

Mapas de teste por sistema seguem o padrão `L_Test_<Sistema>` nesta pasta.
