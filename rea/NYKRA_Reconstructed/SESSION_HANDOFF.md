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

## 6. Atualização do fim de 03/12 (item 7, `oOrigin`) — leia antes do resto deste arquivo

**Commits da sessão (todos na branch `reconstruction-attempt-pickle`, sem push):** `7fc55c9` (`draw_polygon` + `Draw_0` bloco 1), `eeaf188` (`Step_1` + `game_start = 1`), `7173ce2` (log P52 + som do spawn), `dc9f693` (bloco 2: barras, anel e decaimento), `79041dd` (`oExplode_small`), `92cef25` (statements `0x2e-0x3b`: explosões e raios criados). Os `9b69cff`/`2dc4308` são só docs.

**Provado no F5 do usuário (palavras dele no `PORT_LOG.md`):** `oOrigin/Step_1` inteiro, `Draw_0` statements 2, 4, 7-0x3b e 0x5b-0x60, `draw_polygon` real, `oExplode_small`. A cutscene roda em `rmMal_Origin` com `anim` 0→5 e o `f5.log` mostra cada passo (`oOrigin: anim=...`).

**Provisórios que precisam sair (§7 do plano):** P51 (`game_start = 1` em `oControl/Create_0`; **não** mexer em `START_GAME`), P52 (bloco de log no fim do `oOrigin/Step_1`), P54 (`.bss` lido como 0 em `oExplode_small`), P49/P50 (atalhos do `Draw_0`/`draw_polygon`). P53 foi resolvido.

**Fila do item 7, na ordem:**
1. `oBolt_Colour` (Index 599, pai `parFX`): hoje é **casca** e o `Draw_0` já o cria (`colour/colour2/colour3/xd/yd`). Lote `decompiled/bolt_annotated` pronto (`Create_0` 294 linhas, `Draw_0` 1.366 linhas, 202 statements). **Li o `Create_0`** (anim=1, anim_t=0, `b[0..4]` = 0, `random_range(-1.75,1.75)`, `random_range(-1.1,1.1)`, `random_range(-0.5,0.5)`, 0; `t = irandom(100)`; `md = random_range(-3,11)*0.5+2`; `adr = random_range(0.74,0.96)*0.901+0.01`; `amp = 1`; `colour = 16777215`; `colour2 = colour3 = -1`; **confira `FUN_1416cd770(100)` = `irandom`** e se os literais de `random_range` batem com o `.asm` antes de gravar). O `Draw_0` começa (statements 1-3) com `colour2/colour3 == -1 → = colour`, `t += 1`, `fmod(t,5)` e `gpu_set_blendmode`, e usa `FUN_1416cdb80` (provável `point_distance`, não confirmado). Para sair de casca: mover de `generate_object_shells.py` (lista de cascas) para `generate_reconstructed_objects.py` (`OBJECTS`) e `HAND_WRITTEN`.
2. `oOrigin/Draw_0`: resto do meio do bloco `anim 2..5` (statements `0x45`-`0x5a`, `.c:2529-3209`; começa com `if (anim == 5)` e `draw_primitive_begin(5)`).
3. `oOrigin/Draw_0` statements `0x64`-`0xd4` (`.c:3281-5530`), incluindo os diálogos `oDlg_start1` (380) e `oDlg_EO_boot1` (477), **ausentes** no projeto.
4. `oOrigin/Draw_73` (448 linhas), `anim == 6` desligando `game_start` (`Alarm_0` já está portado), depois tirar P51 e P52.

**Como o trabalho foi feito (reaproveite):**
- Decompilar um objeto: `list_object_functions.py` → Ghidra `DecompileFunctionList` → `annotate_yyc_c.py` → `lift_yyc.py`, tudo pelo `nykra-runner`.
- **Argumentos perdidos do Ghidra:** o `.asm` do `Draw_0` do `oOrigin` está em `F:\temp\oorigin_draw0.asm` e a lista de `random`/`random_range` com `xmm0/xmm1` em `F:\temp\oorigin_random.txt` (fora do Git; refaça com `DisassembleRange.java` se sumirem; ver `YYC_HELPERS.md`). Padrão: `random_range(-v, v)` aparece como `FUN_1416cdc60((int)v, v)` no `.c`.
- **O lifter erra o nome `anim`** (reaproveita locais do Ghidra): leia o `.c` anotado.
- O `nykra-runner` não consegue `Remove-Item` em `F:\temp` (guarda do PowerShell) e o Bash às vezes pede para reemitir o comando (hook `rtk`); use pastas em `%LOCALAPPDATA%\nykra-tools` e PowerShell.
- Um commit por mudança lógica; o usuário valida cada parte com um F5 e escreve o resultado; só ele diz "aceito".
- Caminho do GameMaker confirmado pelo usuário: `F:\Program Files\GameMaker-LTS2026` (o `CLAUDE.md` ainda cita `C:\Program Files\...`).

## 7. Atualização do fim de 04/12 (item 7, `oOrigin`) — leia antes da §6

**Commits da sessão** (branch `reconstruction-attempt-pickle`, sem push): `0fe1b90` e `279f130` (`oBolt_Colour`: `Create_0` e `Draw_0` completos), `385ae39` (`oOrigin/Draw_0` bloco `anim == 5`, statements `0x46-0x53`), `43187cf` (`create_spark` e `oFx_Spark`) e o commit deste handoff (`Draw_73` do `oOrigin` + som `sndKeu_Arrives`).

**Provado no F5 do usuário (palavras dele no `PORT_LOG.md`):** `oBolt_Colour` inteiro, o bloco `anim == 5`, `create_spark`/`oFx_Spark` e o `oOrigin/Draw_73` ("ficou fantástico, validado"). A cena inteira roda até `anim = 6` e para; depois fica vazia.

**Descoberta que muda a ordem:** é o `oOrigin/Draw_73` (`.c:245-267`) que leva `anim` de 5 a 6 (`fade *= 0.96` até `fade - 0.01 < 0`, então `fade_out = 0; anim = 6; start = 0`). Já está portado.

**Pendências, nesta ordem:**
1. **A câmera não segue mais o jogador depois do `anim = 6`** (observação do usuário, 04/12). Hipótese sem prova: o `oOrigin/Step_1` só move `oCamera` com `start == 1`, e `start` virou 0; quem devolve a câmera deve ser o fim do `Draw_0` (statements `0x96-0x9e`, `.c:4468-4540`: `oPlayer.control = 0`, `UI_OPEN = 1`, `anim = 0`, `start = 0`, `oControl.game_start = 0`, `dark_fade = 1`) ou a retirada do P51. **Leia `oCamera/Step_*` (original na raiz) para ver o que ele testa antes de mexer.**
2. **`oOrigin/Draw_0` statements `0x64-0xd4` (`.c:3281-5530`), só com `anim == 6`.** Esboço lido (não portado): `0x64-0x66` `gpu_set_blendmode` + `draw_polygon` com `anim_end` (`FUN_14008d490`); `0x67-0xb6` `anim_end`/`anim_end2`/`anim_fall` (laços de `draw_sprite`-like `FUN_1416b8480`); `0x6c-0x95` `end_hit`/`getupan`; `0xa1-0xa6` `oControl.xx/yy/cam_scale` (`0x4f` = `oControl`, `0x40` = `oPlayer`); `0x96-0x9e` o fim (`anim = 0`, `start = 0`, `game_start = 0`); `0xbb-0xc8` desenhos (`FUN_1416b84f0`) e `snd_spawn`; `0xc9-0xd4` `dark_fade` e devolver `control`/`UI_OPEN`. Funções ainda sem nome: `FUN_1400b9c80`, `FUN_140101340`, `FUN_140106850`, `FUN_140105ef0`, `FUN_1400d2410` (esta é `play_sound`). **`oDlg_start1` (380) e `oDlg_EO_boot1` (477) não aparecem por id neste trecho**: ache onde os diálogos são criados antes de assumir que estão aqui. Divida por blocos de statements (`0x64-0x6b`, `0xb2-0xb6`, `0x6c-0x95`, `0xa1-0xa6`, `0x96-0x9e`, `0xbb-0xc8`, `0xc9-0xd4`) e peça F5 em cada um. Um script Python que gera o esboço por statement (marcador `uStack_1a0 = N`, variáveis `var:` e constantes) está na conversa; refaça lendo o `.c`.
3. Tirar P51 (`game_start = 1` em `oControl/Create_0`), P52 (log no fim do `oOrigin/Step_1`), P54-P57, P49 e P50 quando o fim estiver portado.

**Truques desta sessão (reaproveite):**
- Argumentos perdidos do Ghidra: peça ao `nykra-runner` a lista de `CALL 0x1416cdc30/cdc60/cd7b0` entre dois marcadores de statement (`MOV [RBP+x],0x46` ... `0x5b`) com `xmm0/xmm1` resolvidos lendo o `.exe` pelo mapa de seções do PE. Divisores perdidos (`FUN_140004520`, `xmm2`) saem do `.asm` do mesmo jeito. `F:\temp\oorigin_draw0.asm` e `oorigin_random.txt` ainda existem; os `.asm` novos estão em `%LOCALAPPDATA%\nykra-tools` (`bolt_*`, `spark_*`, `cd450`, `cd770`).
- Nomes de builtins: `RecoveredAssets/Metadata/yyc-dat-symbols.json` (`dat_map`) resolve `DAT_1420...` para o nome (`dae00` = `draw_line_width_colour`, `da710` = `make_colour_hsv`, `da0c0` = `mean`...). O `uRam00000001420...` do `.c` é o mesmo endereço sem anotação.
- `FUN_1416cd770` = `irandom` (inteiro em ECX), não `round`; `FUN_1416cd450` = `abs`; `func_0x0001416f15a0` = `draw_set_colour`. Todos em `YYC_HELPERS.md`.
- Sons: `Tools/ExportSounds.csx` com `SOUNDS_OUT`/`SOUNDS_LIST` e `generate_sounds.py <pasta>`, pelo runner, com caminhos absolutos.
- `oOrigin` está em `HAND_WRITTEN`: evento novo entra à mão em `oOrigin.yy` (`eventNum`/`eventType`).
- O hook `rtk` às vezes muda o comando do Bash e o auto mode pede para reemitir idêntico; reemita uma vez.
- Depois de rodar um gerador, o usuário abre e salva o projeto na IDE antes do F5.

**Regras que o usuário reforçou:** peça o ok para cada commit (o ok vale só para o commit nomeado), diga em poucas linhas o que entendeu antes de mexer, rode tudo que executa pelo `nykra-runner`, e anote o resultado do F5 com as palavras dele.
