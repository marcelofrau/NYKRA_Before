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

## 8. Atualização do fim de 04/12, parte 2 (item 7, `oOrigin`) — leia antes da §7

**Commits:** `9249f6b` (bloco A do `anim == 6`, `0x64-0x6b` e `0xb2-0xb6`, mais o log P52b da câmera). **Bloco C (`0xbb-0xc9`) escrito, F5 do usuário "tudo perfeito", ainda NÃO commitado** (peça o ok para o commit).

**Câmera (pendência 1) está explicada, sem mudar código:** o `Draw_73` zera `start`, mas o `Step_1` volta a `start = 1` enquanto `game_start == 1`, e o bloco `anim == 6` do `Step_1` prende `oCamera.x/y` ao arco **enquanto `end_hit <= 1`**. Quem solta é o pouso (abaixo). Detalhes e evidência no `PORT_LOG.md`.

**Ordem real da cena `anim == 6` (descoberta desta sessão):** o bloco C reduz `anim_end` (`*= 0.976`) e, com `audio_sound_get_track_position(snd_spawn) >= 15.025`, `anim_end2` (`*= 0.9`); com `anim_end2 < 0.01` cresce `anim_fall`; com `anim_fall > 44` entra o `else` do `0x6b` (**pouso**, ainda não portado: no F5 a cena para aí e o log tem `oOrigin_anim6_else`).

**Próximo: o `else` do `0x6b` (`.c:4018-4590`, statements `0x6c-0xaa`), já decodificado (sem código escrito). Use o `.c` anotado para conferir:**
- `0x6c` (4019-4074): `draw_sprite(sPlayer_getup, clamp(floor(getupan), 0, 85), x, y - 17)`. Sprite `298` = `sPlayer_getup` **não está importado** (`ExportSpritesRestored.csx` com `SPRITES_LIST`, depois `generate_object_sprites.py`, pelo runner). `da4b0` = `floor`, `da130` = `clamp`, `0x1420bc060` = 85.
- `if (end_hit == 0)` (4078-4297): `0x6e` `cam_p_dir = 90`, `0x6f` `cam_push = 2`, `0x70` `cam_shake = 0.2`, `0x71` `play_sound(sndKeu_fallland, 10, 0, 1, 1, 0)` (som `477` = `sndKeu_fallland`, **não importado**; `FUN_1400d2410` = `play_sound`, `0x1420bc070` = 477, `bbf50` = 10), depois 40 vezes (`0x7e`) um `create_fx` (`FUN_140106850`, 17 args, já existe em `scripts/create_fx`): `x + random_range(-5, 5)`, `y - 16`, `depth - 1`, `merge_colour(12632256, 8421504, random_range(0.33333, 1))`, `sqr(4 * sqr(mean(random(0.5) / 1.5, 8) / random_range(12, 15))) / (random(1) + 1)` (velocidade), `choose(random(5), 180 - random(5))` (direção), `0, 0, 0, 0` (draw_end, glow, add, player), `0.99` (fric), `373` (sprite `sFx_2`, já no projeto), `0` (image_index), `1`, `1`, `random_range(0.4, 2) / 4.666666` (animate), `0`; fecha com `0x91` `end_hit += 0.1`. Limites lidos do `.asm` pelo runner: `random_range(0.33333,1)` linha 7387, `random(0.5)` 7399, `random_range(12,15)` 7418, `random(5)` 7467 e 7480, `random_range(-5,5)` 7495, `random(1)` 7565, `random_range(0.4,2)` 7647 (todas em `F:\temp\oorigin_draw0.asm`). **Atenção:** a ordem dos 17 argumentos do `create_fx` no projeto vem do comentário do script; conferir contra o `.c` ao escrever.
- `0x93` (4300-4307): se `end_hit > 0`, `end_hit += 0.0075`.
- `0x95` (4309-4540), só com `end_hit > 1`: se `getupan < 86` **ou** `dark_fade != 0` → bloco `0xa1-0xa6`: `oCamera.x = reach_tween(oCamera.x, x, 8)`, `oCamera.y = reach_tween(oCamera.y, y - 36, 8)`, `oCamera.xx/yy` igual, `oControl.cam_scale = reach_tween(oControl.cam_scale, (display_get_height() / 180) * 3, 64)` (`da0b0` = `display_get_height`). Senão → **fim `0x96-0x9e`**: `instance_create_one(x - 4, y - 26.5, 0, oPlayer)` (`0x1420bc0c0` = 64 = `oPlayer`, **é aqui que o original cria o jogador**; o projeto tem um jogador provisório criado pelo `oControl/Other_4`, P21), `oPlayer.control = 0`, `oPlayer.UI_OPEN = 1`, `dfa3_t = 1`, `anim = 0`, `start = 0`, `oControl.game_start = 0`, `dark_fade = 1`.
- `0xa9-0xaa` (4541-4588), só com `end_hit >= 2`: `getupan += 10 / mean(60, real(fps))` e `LETTERBOX = 1`.
- Depois vem o rabo `0xc9-0xd4` (`.c:5256-5535`, `dark_fade`, devolver `control`/`UI_OPEN`), que roda **fora** do `if (anim == 6)`; ainda não lido. Os diálogos `oDlg_start1`/`oDlg_EO_boot1` ainda não foram achados por id (procure no rabo e no `Draw_73`).
- Ao portar: tirar o `log_once` do `else`, incluir os sprites/sons novos, e só então olhar P51/P52/P52b.

**Constantes do `.exe` desta parte (`.data`):** `0x1420bc010` = 5, `bc020` = 8, `bc0e0` = 6, `bc050` = -1, `bc040` = 3, `bc060` = 85, `bc070` = 477, `bbf50` = 10, `bc080` = 12632256, `bc090` = 8421504, `bc0a0` = 0.99, `bc0b0` = 373, `bc0d0` = 60, `bc0f0` = 16777215. `puStack_5f8` do `.c` = `LETTERBOX`. `tick` = `uStack_580`.

**Truque novo:** o `nykra-runner` tem `%LOCALAPPDATA%\nykra-tools\read_doubles.py` (lê doubles do `.exe` por VA). Peça ao runner a lista de `random`/`random_range` por marcador de statement no `F:\temp\oorigin_draw0.asm`; o hook `rtk` do Bash força reemitir o comando uma vez.

**Estado ao fechar a sessão de 04/12 (parte 2):** último commit `7aef6e2` (bloco C). **Ativos do pouso já importados e NÃO commitados** (pelo runner, `data.win` com SHA-256 igual antes e depois, `24099EE6...E4FD`): `sPlayer_getup` (86 quadros, 48×27, confere com o metadado) e `sndKeu_fallland` (`.wav`, 110648 bytes); o `NYKRA_VerticalSlice.yyp` só ganhou 2 linhas (`git status` mostra 176 itens novos, quase todos PNGs do sprite). Falta: o usuário abrir e salvar o projeto na IDE (tilesets/versões), depois portar o `else` do `0x6b` conforme a lista acima, rodar a suíte e pedir F5. Commite os ativos junto com o pouso (um commit por mudança lógica, com o ok do usuário). Peça ao usuário um `/rename` antes do `/clear`.

## 9. Atualização da noite de 04/12 (item 7, `oOrigin`) — leia antes da §8

**Commits:** `830980a` (ativos `sPlayer_getup` e `sndKeu_fallland`). **Escrito, sem F5 e sem commit:** o pouso inteiro (`0x6c-0xaa`) em `oOrigin/Draw_0` (o usuário pediu os 3 blocos juntos), e o `oControl/Other_4` sem o jogador provisório (P21 fechado; só `mode = 3`). Detalhes, ids, limites dos `random` (relidos do `.asm`) e o que ver no F5: `PORT_LOG.md` ("pouso") e plano §7 P58b. Suíte: 91 testes, só o erro conhecido de `test_save_v1_format`.

**Falta:** (1) F5 do usuário no pouso; (2) rabo `0xc9-0xd4` (`.c:5256-5535`, `dark_fade`, devolver `control`/`UI_OPEN`; sem ele o jogador fica parado depois do pouso) e achar onde nascem `oDlg_start1` (380) e `oDlg_EO_boot1` (477); (3) tirar P51, P52, P52b, P54-P58, P49, P50.

**Mais tarde em 04/12 (noite):** commit `e10c969` (pouso, validado no F5 pelo usuário). Escrito, sem F5 e sem commit: rabo `0xcb-0xd4` + `oDlg_start1` (3 eventos) + shell `oIntro_Controls` (P59); geradores já rodados pelo runner (o usuário precisa abrir e salvar o projeto na IDE antes do F5). `oDlg_EO_boot1` nasce no `oEo/Draw_73:632`. Falta depois do F5: tirar P51, P52, P52b, P54-P58, P49, P50, e portar `oIntro_Controls`.

## 10. Fim de 04/12 — leia antes da §9 (item 7, `oOrigin`)

**Commits (branch `reconstruction-attempt-pickle`, sem push):** `830980a` (ativos `sPlayer_getup`, `sndKeu_fallland`), `e10c969` (pouso `0x6c-0xaa`, jogador provisório removido, P58b/P21) e o commit do rabo (`git log -3`): rabo `0xcb-0xd4` do `oOrigin/Draw_0`, `oDlg_start1` (3 eventos), shell `oIntro_Controls`, guarda do som (P60), log P48 corrigido, notas.

**Provado no F5 do usuário:** a cutscene inteira até o fim, o jogador de verdade nascendo no fim (`0x96-0x9e`), a fala da Keu (7 linhas, voz, abre e fecha), log sem `EXCEPTION`. **A fala só abre depois de F6** (`game_dialogue = START_GAME = 0`, P6; o F6 também põe `START_GAME = 1`, que para o `oCamera` de seguir o jogador). O original da raiz também faz `game_dialogue = START_GAME` (`oControl/Create_0.gml:137`); como um jogo novo liga isso sem F6 ainda é desconhecido.

**Pendências, nesta ordem (o usuário decide):**
1. Como o `oControl` real liga `game_dialogue` (ou `START_GAME`) num jogo novo. Procure em `oControl/Draw_73.gml:100-105` (`START_GAME==0 && game_start==0 && file_input==0` ... `mode = 3`) e no que cria o `oOrigin`/novo jogo; nada aqui até ser lido. **Não invente**: se faltar a fonte, atalho com linha P.
2. Tirar os provisórios: **P51** (`game_start = 1` em `oControl/Create_0`; nunca mexer em `START_GAME`), **P52/P52b** (blocos de log no fim do `oOrigin/Step_1`), **P54-P58**, **P49**, **P50**. Decidir **P60** (guarda `audio_is_playing(snd_spawn)` na linha do `0xc3`, em vez de aceitar 485 avisos `Index did not map to an existing sound instance`). O `mode = 3` do `oControl/Other_4` continua provisório. Cuidado: ao tirar P51 a cutscene deixa de rodar no F5; combine com o usuário como ligá-la (o plano diz que o `oControl` original define `game_start` por jogo novo).
3. `oIntro_Controls` (646, criado pelo `oDlg_start1/Other_10`): hoje casca (P59); decompilar e portar quando o usuário pedir. `oDlg_EO_boot1` (477) nasce no `oEo/Draw_73:632` (item do `oEo`, não do `oOrigin`).
4. **P61:** a seta de "próxima linha" da fala está levemente à direita do círculo; código e sprite batem com a fonte. O usuário não conseguiu abrir o build original para comparar. **Não mexa em número**; peça a comparação quando ele puder.

**Truques desta sessão:** o `nykra-runner` roda tudo (testes, geradores, Ghidra: lote `odlg_start1` em `decompiled/`); `read_strings.py` e `read_doubles.py` em `%LOCALAPPDATA%\nykra-tools` leem strings e doubles do `.exe` por VA; o hook `rtk` do Bash às vezes exige reemitir o comando uma vez; o GameMaker salva o log completo em `F:\dumps\nykra\dump.log` quando o usuário o copia (mostra warnings e erros que o `f5.log` não tem); depois de rodar gerador o usuário abre e salva o projeto na IDE antes do F5.

**Como retomar:** leia esta §10, depois §9/§8 só se precisar de detalhe do pouso, `MASTER_RECONSTRUCTION_PLAN.md` §0.7 item 7 e §7 (P59-P61), o fim do `PORT_LOG.md` e o `AGENTS.md`. Antes de mexer no código, diga ao usuário em poucas linhas o que entendeu e o primeiro passo. Peça o ok para cada commit.

## 11. Fim de 04/12, parte 3 — leia antes da §10 (itens 1 e 2 fechados; item 3 `oIntro_Controls` começando)

**Commits (branch `reconstruction-attempt-pickle`, sem push):** `7f9742b` (`START_GAME = 1` como no YYC, P51 resolvido, lote `ocontrol_create`), `7b4f2f6` (logs P52/P52b removidos), `cd1a610` (`oControl/Other_4` com `if (game_start == 1) { mode = 3; file_input = 0; }`, P62), e o commit do lote `ointro_controls` (`git log -4`). Todos com F5 do usuário ("ficou tudo perfeito", "tudo normal"). Suíte: 92 testes, só o erro conhecido de `test_save_v1_format`.

**Decidido nesta sessão (usuário):**
- O build publicado tem `START_GAME = 1` (YYC `oControl/Create_0`, `.c:406-411`); o `0` da raiz é o do editor. Por isso a fala abre sem F6, o F6 não faz mais nada, o jogador nasce sem `aenox`/`telarod`/`boldemo` e as saves seguem desligadas só porque `load_game`/`save_game` são stubs (P6).
- **P60 (guarda `audio_is_playing(snd_spawn)`) fica.** P49, P50 e P54-P58 ficam no registro (guardam atalhos reais, não debug).
- **P61** (seta da fala à direita do círculo) segue aberto: não mexer em número até o usuário comparar com o build original.

**Item 3: `oIntro_Controls` (646), objeto criado pelo `oDlg_start1/Other_10`. Hoje é casca (P59). O usuário quer o port em duas partes, com F5 entre elas.**

Lookups da regra 2 (feitos): a raiz não tem `oIntro_Controls`; pai `parControlsTut` (outros filhos: `oControls_OLDTELA` 14, `oControls_EO` 36, `oControls_bag` 647 [já existe como casca], `oControls_Telarod` 648, `oControls_Aenox` 649, `oControls_Aenox_Respawn` 650); eventos `Create_0`, `Alarm_0`, `Draw_73` (+ `PreCreate_0`, boilerplate); YYC `Create_0` `0x14145cfd0`, `Alarm_0` `0x14145d850`, `Draw_73` `0x14145e060`. Lote pronto em `NativeAnalysis/decompiled/ointro_controls` (+ `_annotated`, `_lifted`, `list_ointro_controls.txt`; 8 funções, as 4 do filho e as 4 do pai). **Leia o `_annotated`; o `_lifted` do `Draw_73` é inútil (367 de 522 linhas são `// ??`).**

Já lido:
- `Create_0` (filho): `fade = 0; anim = 0; t = 0;`. O YYC do filho **não** chama o pai (o `Create_0` do pai também define `fade_n = 0`, `T1`, `T2` e `key = -1`; o filho não os cria, então confira se o `Draw_73` do filho os lê antes de decidir).
- `Alarm_0`: `anim = 2;` (igual ao do pai).
- `Draw_73` (`.c` com 1611 linhas, cerca de 750 sem ruído), statements numerados por `uStack_120 = N` (hex, `0xb` = 11): **1** lê `camera_get_view_x/y/width/height` e calcula limites; **4** `gpu_set_blendmode`; **5** `draw_set_alpha(fade)` (`FUN_1416f1550`, a confirmar); **6, 7, 8** três faixas `draw_rectangle_color` (9 argumentos) com `sqr`, `mean`, `merge_colour`; **9** `gpu_set_blendmode`; **10, 11, 12** texto colorido: `FUN_1416cdc30(0)`, `make_colour_hsv`, `merge_colour`, `mean` e a chamada `FUN_1400d9120(..., 5 args)` (provavelmente um `draw_text_*`; **identifique**); **13-15** `draw_set_font(FONT_MAIN)`, `halign 1`, `valign 2` (`func_0x0001416b8450/8460/8470`); **16 em diante** (ainda não lido) mais faixas e texto, e um ramo que lê `CONTROL_MODE` (`FUN_1416d0010(0x4f, 0x18839 /*CONTROL_MODE*/, ...)`).
- Constantes de texto ainda por ler: `0x1420cb3e0`, `0x1420cb3f0`, `0x1420cb400`, `0x1420cb410`, `0x1420cb420`, `0x1420cb430`, `0x1420cb440`, `0x142182970` (esta última aparece como "0" ou "1" em vários lugares; leia do `.exe`).

**Como ler o `Draw_73` sem o ruído** (de `rea/NYKRA_Reconstructed/NativeAnalysis`, no Git Bash; o hook `rtk` às vezes exige reemitir o comando uma vez):
```
bash scripts/view_c.sh decompiled/ointro_controls_annotated/gml_Object_oIntro_Controls_Draw_73.c | grep -v -E '^\s*(undefined[0-9]* |uint |ulonglong |longlong |code |char |float |double |int |byte |\}$|uStack_[0-9a-f]+ = 0;)' > $(cygpath -m /tmp)/ic_draw.txt
python -B -P scripts/resolve_ram_names.py $(cygpath -m /tmp)/ic_draw.txt $(cygpath -m /tmp)/ic_draw2.txt
```
`resolve_ram_names.py` (novo, só leitura) escreve o nome do built-in ao lado de cada `uRam...` (por exemplo `CONCAT44(x,uRam00000001420da4a0/*camera_get_view_x*/)` dentro de `FUN_1416ab210(self, other, &frame, argc, id, &args)`). Os argumentos de cada chamada vêm das variáveis `puStack_/plStack_` montadas antes, em ordem; os literais são `0x...` (consulte `YYC_HELPERS.md`) e os doubles se leem do `.exe` com `%LOCALAPPDATA%\nykra-tools\read_doubles.py`/`read_strings.py`. Para o que o resolvedor não conhece (`FUN_1400d9120`, `FUN_1416cdc30`, `func_0x0001416b84x0`), use o `.asm` (`DisassembleRange.java`) e registre cada identificação em `YYC_HELPERS.md` com a evidência. Compare com os outros objetos do mesmo tipo já portados (`oOrigin/Draw_73`, `oDlg_start1`) para o padrão de `draw_text` e de `Draw_73` com `cam`.

**Plano (parte A, parte B):**
1. **Parte A:** `Create_0`, `Alarm_0` e `Draw_73` statements 1-12 (faixas e texto de abertura). Gerar o `.yy` e os eventos pelo gerador certo (`generate_object_shells.py` / `HAND_WRITTEN`, ver `oDlg_start1` no `generate_player_object.py` ou como o shell `oIntro_Controls` foi gerado em P59); **o objeto tem de entrar em `HAND_WRITTEN`**, senão o próximo gerador de shells apaga os eventos. Testes, plano §7 (linha P nova, ou atualizar P59), `PORT_LOG.md`. Peça o F5 e o ok antes de commitar.
2. **Parte B:** `Draw_73` statements 13 em diante, incluindo o ramo de `CONTROL_MODE` (leia de onde vem: o projeto tem `CONTROL_MODE = 0` no `oControl/Create_0`).
3. Descobrir **quando** o `oIntro_Controls` aparece e some (`anim`, `t`, `fade`, `Alarm_0`): o `oDlg_start1/Other_10` o cria; verifique no `Draw_73` quem faz `instance_destroy` e quando `alarm[0]` é armado.

**Pendências de outros itens (não fazer sem o usuário pedir):** `oDlg_EO_boot1` (477) nasce no `oEo/Draw_73:632` (item do `oEo`); marco 4.1 (`oControl` original: `load_GENERAL`, `game_start_rm`, P62); P61.

## 12. Fim de 04/12, parte 4 — leia antes da §11 (item 3 `oIntro_Controls` portado)

**Commits (branch `reconstruction-attempt-pickle`, sem push):** `0cc333d` (port do `oIntro_Controls`, validado pelo usuário: "validado aqui, pode commitar") e `06b0cc3` (docs: `PORT_LOG.md` nomeia o `0cc333d`). Árvore limpa.

**Estado:** `oIntro_Controls` (646) portado inteiro do YYC: `Create_0`, `Alarm_0` e `Draw_73` (partes A e B). F5 do usuário: parte A "apareceu tudo ok"; parte B "parece que tá tudo certo.. apareceu spacebar.. cantos de cores diferentes.. sumiu sozinho.. nenhuma exception". Suíte: 96 testes, só o erro conhecido de `test_save_v1_format`. Arquivos: `objects/oIntro_Controls/*.gml` e `.yy`, `Tools/test_ointro_controls.py`, `Tools/generate_reconstructed_objects.py` e `generate_object_shells.py` (`HAND_WRITTEN`), `NativeAnalysis/decompiled/ointro_controls_asm/` (novo), `YYC_HELPERS.md`, plano P59, `PORT_LOG.md`.

**Em aberto:** (a) a faixa direita do `Draw_73` segue literal do `.asm` (`mean(cx, vx)`, cores `0, g, g, 0`), sem comparação com o build original; (b) o ramo `CONTROL_MODE` verdadeiro (`chr(703) + "   - jump"`) não foi visto; (c) `DAT_142182970` = 0 é inferido (P59); (d) P61 (seta da fala) e `oDlg_EO_boot1` (item do `oEo`) continuam como estavam. O item 3 está fechado e o usuário ainda não escolheu o próximo.

**Próximo: o usuário decide com o novo agente.** Candidatos, na ordem do plano:
1. **Item 9 do plano (`MASTER_RECONSTRUCTION_PLAN.md` §0.7), P24, colisão com objetos:** é o próximo item aberto da fila. Ler `NativeAnalysis/COLLIDE_PORT_NOTES.md` (rascunho; nada validado em jogo; `collide_annotated/gml_Script_COLLIDE.c` tem 3598 linhas, lógica real entre ~420 e ~2900), achar o caminho real jogador × sólido e tirar o bloqueio local do `oDoor_chunky/Step_2`. Rodar as três consultas da regra 2 antes de qualquer código.
2. **`oEo`:** `oDlg_EO_boot1` (477) nasce em `oEo/Draw_73.gml:632` (original da raiz); o `oEo` não foi portado.
3. **P61:** a seta de "próxima linha" da fala fica à direita do círculo; não mexer em número até o usuário comparar com o build original.
4. **Marco 4.1 (`oControl` original):** `load_GENERAL`, `game_start_rm` e P62 (sala fixa `rmMal_Origin`).
5. Item 10 (fechamento do 3.3) e item 11 (investigação do save original) vêm depois, pela fila.

**Como retomar:** ler esta §12, a §11 só para o contexto, `MASTER_RECONSTRUCTION_PLAN.md` §0, §0.6, §0.7 e §7 (P59-P62), o fim do `PORT_LOG.md` e o `AGENTS.md` (regras 1 a 10). Antes de mexer no código, dizer ao usuário em poucas linhas o que entendeu e qual é o primeiro passo. Trabalho de linha de comando (testes, geradores, Ghidra, leitura do `.exe`) vai pelo `nykra-runner`; F5 e builds são do usuário; o ok de commit vale só para o commit que ele nomear. Truques: `view_c.sh` + `resolve_ram_names.py` para ler o `.c` sem ruído (comando na §11); `DisassembleRange.java` quando o Ghidra perde argumentos de `xmm0` (foi assim que o `random(255)` e a faixa direita do `oIntro_Controls` foram lidos); `read_doubles.py` e `read_strings.py` em `%LOCALAPPDATA%\nykra-tools`; ao anexar texto ao `PORT_LOG.md`/`SESSION_HANDOFF.md` por script, comece o bloco com uma linha em branco (os appends sem `\n` colaram linhas na sessão anterior).