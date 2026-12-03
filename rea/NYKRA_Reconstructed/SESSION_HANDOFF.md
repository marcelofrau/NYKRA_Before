# Handoff de sessão — 03/12/2026

Ponto de retomada. O plano, a fila e as regras estão em `MASTER_RECONSTRUCTION_PLAN.md`. **Agente novo: leia §0, §0.6, §0.7 e §0.5 antes de tudo** e comece pelo texto de abertura da §0.6. O handoff anterior (24/11) foi arquivado como `SESSION_HANDOFF_2026-11-24.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`, árvore limpa. Último commit de trabalho: `b00bdf5` (aceite do item 6). Antes dele: `04dc3b9` (log de F6, alcance, linha e voz das falas) e `a8f1ab1` (primeiro log das falas). A build que o usuário validou no F5 de 03/12 é a do `04dc3b9`.
- **Fila da §0.7:**
  - ✅ itens 2, 3, 4, 5 (livro inteiro), 6 (falas) e 8 (câmera);
  - 🟨 item 1: fragmentos `parGnarcier` portados e validados, mas a explosão (`anim == 0`) nunca foi testada (P27: `create_flashline`, `create_spark`, `create_poly` são stubs);
  - ⬜ **item 7 é o próximo**, depois 9, 10 e 11.
- O usuário roda F5 na IDE LTS 2026. Ele reinstalou a GameMaker em outro lugar: o log do F5 mostra o temporário em `F:\GameMakerStudio2-LTS2026\GMS2TEMP\...`. Não conferi o caminho novo do IDE nem do runtime; o CLAUDE.md ainda cita `C:\Program Files\GameMaker-LTS2026`.
- Suíte: `python -B -m unittest discover -s rea/NYKRA_Reconstructed/Tools -q`, 79 testes. O único erro aceito é o import preexistente de `test_save_v1_format`.
- **Execução:** comandos de linha (testes, geradores, UTMT, Ghidra, leitura de `.exe`) estão pré-aprovados pelo AGENTS.md regra 10 e rodam pelo agente `nykra-runner` (Haiku). Builds, o jogo, qualquer janela, saves, instalações e escritas no git continuam pedindo permissão. O usuário autorizou os commits desta sessão.

## 2. O que mudou em 03/12

- **Item 6 aceito.** `oDlg_Mal1` (2 linhas) e `oDlg_Mal2` (3 linhas) abrem a 32 px depois do F6, passam todas as linhas e fecham; o usuário ouviu a voz da Keu em todas. O `trigger` delas é 2 (distância): **abrem sozinhas, sem tecla**. O "cima" que aparece em texto antigo do plano e do `PORT_LOG` está errado para elas.
- **P48 (debug, provisório):** `DEBUG_PREFIX` em `Tools/generate_player_object.py` põe um bloco antes do original do `parDialogue/Draw_73` e loga `player in range/left range`, `opened`, `line N by <nome>`, `voice started` e `closed`. O original fica byte a byte no fim; o teste confere. O `oControl/Step_1` (provisório) loga o F6. Para tirar o P48, apague a entrada do `DEBUG_PREFIX`, rode o gerador e ajuste o teste.
- **O log do F5 é um arquivo:** `%LOCALAPPDATA%\NYKRA_VerticalSlice\f5.log`, apagado a cada início. Leia-o em vez de pedir ao usuário para colar. **Peça a ele que não rode outro F5 antes de você ler**, senão o log é sobrescrito.
- `PORT_LOG.md` e a §7 (P48) foram atualizados. A lista de arquivos tocados está nos três commits acima.

## 3. Pendências fora da fila (nenhuma foi investigada a fundo)

- **HUD de barra de vida** (sete blocos vermelhos no canto superior esquerdo, visível nos prints de 03/12): não se sabe que objeto o desenha. Ache pela busca em `Draw` do `oControl`/`oPlayer` ou pelo `graphify query`. Pode ser de uma sessão anterior.
- **Porta `n=3` de `rmMal_1`** leva a `rmMal_1p`: o `.rmlvl` existe em `RecoveredAssets/Included Files/level_data/`, mas o projeto só carrega 3 níveis. O jogo avisa `door: level file not found` e não cai. Fora do 3.3.
- **`oControls_bag`** (P45) continua uma casca; o `Draw_73` do livro o cria com 1 livro ou menos.
- **Log de voz** só vê o ramo posicional (`sound_playing`), então não prova voz nas linhas 1 e 2 das falas. A voz dessas linhas foi confirmada só pelo ouvido do usuário.

## 4. Próximo: item 7 (`oOrigin`, P21)

Resto do `Draw_0` (`decompiled/oorigin/`, 5.535 linhas) e do `Draw_73` (448 linhas). Já portado do `oOrigin` segundo a §0.2 do plano (24/11, não reconferi hoje): `Create_0`, `Alarm_0..3`, `Step_1` e um `draw_sprite_ext` do `Draw_0`. Confira o estado real em `GameMakerProject/objects/oOrigin/` antes de começar. Divida o `Draw_0` por blocos de `local_N` e porte por partes, com F5 entre elas. Antes de portar, faça as 3 buscas da regra 2 do AGENTS.md (`ls` do objeto na raiz, `yyc-function-table.json`, `Events` em `objects-metadata.json`). **Cuidado:** o mesmo erro de argumentos perdidos (`random(0)` e `random_range` com mínimos errados, o Ghidra perde o argumento de `xmm0`) existe no `oOrigin/Draw_0.c`; confira os literais no `.exe` e veja `YYC_HELPERS.md`.

## 5. Cuidados

- **Não commitar `rea/NYKRA_steam.zip`** (395 MB, fora do `.gitignore`). Use `git add` com caminhos explícitos.
- `rea/NYKRA.zip` e `RuntimeBaseline/data.win` ficam fora do Git; o `NYKRA.exe` e os metadados estão versionados.
- "Aceito" só quando o usuário disser, com o hash do commit que ele validou (AGENTS.md regra 8).
