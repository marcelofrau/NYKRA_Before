# Registro de ports (um bloco por objeto, mais recente no fim)

Modelo e regras: `MASTER_RECONSTRUCTION_PLAN.md` §0.6. Um bloco é escrito **durante** o port, não depois. Os blocos de 24/11 servem de exemplo do nível de detalhe esperado.

### LIGHTING — 24/11/2026 — commit `bb053de`
- **Fontes:**
  - raiz: **sim** (`LIGHTING/Create_0`, `Alarm_0`, `Destroy_0`, `Draw_73`);
  - YYC: `Create_0`, `Destroy_0`, `Alarm_0`, `Draw_73` (854 KB, sem decompilação; a sequência de chamadas do asm em `decompiled/lighting_draw/README.md` bate com o original);
  - metadado: os mesmos 4 eventos e o `PreCreate`.
- **Lote:** nenhum (cópia do original).
- **Constantes e ids:** `instance_number(0x68)` = objeto 104 = `oLIGHTING_moonglow`, a primeira linha do original (`objects-metadata.json`).
- **Desvios e atalhos:** blocos com assets ausentes comentados com `//~ ` por `Tools/generate_lighting.py` (P38). Sem asset não há instância, então o efeito em jogo é o mesmo.
- **Teste:** `test_visual_fixes.test_lighting_events_are_registered`: a cópia é idêntica ao original byte a byte depois de remover os `//~ `.
- **F5:** sala leste igual ao original (usuário, 24/11). A sala oeste ficou incompleta porque faltam objetos, não por causa do `LIGHTING`.

### parSun_Glow + oSun_Mal — 24/11/2026 — commit `bb053de`
- **Fontes:**
  - raiz: não;
  - YYC: `parSun_Glow_Create_0` `0x140ee3cd0`, `parSun_Glow_Draw_0` `0x140ee4590`, `oSun_Mal_Create_0` `0x140eebf20`;
  - metadado: `oSun_Mal` (pai `parSun_Glow`) é criado pelo `_SET_SCENE` em áreas externas.
- **Lote:** `decompiled/rmmal1_sun_annotated` (decompilado agora, 35 funções, 0 falhas).
- **Constantes e ids:**
  - `0x4140204000000000` = 2113664 = `0x204080` = `rgb(128,64,32)`;
  - `0x4130204000000000` = `rgb(64,32,16)`;
  - `DAT_1420c20a8` = 9 e `DAT_1420c2098` = 1, logo `gpu_set_blendmode_ext(bm_dest_colour, bm_zero)`;
  - `DAT_1420c20b8` = 16777215 = `c_white`;
  - `FUN_140017bd0` = `d = s - n` (`helpers/h_140017bd0.c`), logo o raio é `CH - 2`;
  - `FUN_1400b9c80` = `gml_Script_reach_tween`;
  - `FUN_1416d0010(0x4f, _layer, i)` = `oControl._layer[i]` (79 = `oControl`);
  - `DAT_142181cd0` = 0 (no `.bss`; deduzido pela posição de 2ª cor e de `outline`);
  - `FUN_141706ee0` = `event_inherited()`.
- **`??`:** todos resolvidos no `.c`.
- **Assets:** nenhum.
- **Desvios e atalhos:** `array_length_1d` vira `array_length` (2.3+).
- **Teste:** `test_visual_fixes.test_sun_and_lamp_glows_match_the_yyc`.
- **F5:** "ficou certinho, muito bom a luz" (usuário, 24/11).

### oLight_Glow — 24/11/2026 — commit `bb053de`
- **Fontes:** raiz não; YYC `Draw_0` `0x1408f3460`; metadado: sem pai e sem sprite.
- **Lote:** `decompiled/rmmal1_sun_annotated`.
- **Constantes e ids:**
  - `FUN_1416b86b0(0x38,0x24,0x15)` = `make_colour_rgb(56,36,21)` (`helpers/h_1416b86b0.c`);
  - `0x3f000000` = `0.5f`;
  - `DAT_1420babc8` = 1 (`bm_add`).
- **Desvios e atalhos:** nenhum.
- **Teste:** o mesmo do sol. A volta do objeto reativou `with(oLight_Glow)` no `LIGHTING`.
- **F5:** lâmpadas ok (usuário, 24/11).

### parGnarcier + oGnarcier_s/m/b + DRAW_GNARCIER — 26/11/2026 — commit `fba9e52`, correção de `Step_0` em 26/11 (sem commit ainda)
- **Fontes:**
  - raiz: não;
  - YYC: `parGnarcier_Create_0` `0x14036aeb0`, `Alarm_0` `0x14036ce90`, `Step_0` `0x14036f4d0`; `DRAW_GNARCIER_Draw_0` `0x141088a20`;
  - metadado: filhos `oGnarcier_s/m/b` só chamam `event_inherited()` e põem `sides = 3/4/5`.
- **Lote:** `decompiled/rmmal1_sun_annotated`, `decompiled/draw_gnarcier_annotated`; asm de `Step_0` em `decompiled/rmmal1_sun_disasm/parGnarcier_Step_0.asm` (`DisassembleRange.java`, 0x14036f4d0–0x140378de0).
- **Achado de 26/11 (erro do port de 24/11):** o primeiro argumento `double` de `random()`/`random_range()` vai em `xmm0` e o Ghidra o perde (aparece `FUN_1416cdc30(0)`; em `random_range` aparece lixo como `0xcccccccd`). O `Step_0` tinha 12× `random(0)` (sempre 0) e `random_range` com mínimos errados. Valores lidos do asm (`MOVSD XMM0,[DAT]` / registradores `XMM6..XMM14` carregados em `0x1403711fe`):
  - ângulo das 3 `create_flashline`: **uma só** `random(360)`, depois `+120` e `+240` (antes eram 3 sorteios);
  - som: `random_range(0.9, 1.1)` (era 0.1);
  - cada um dos 3 `create_fx`: `sqr(random(1.5))` (÷1, ÷2, ÷4), ângulo `random(360)`, `random_range(0.97, 0.99)` ×2, `random_range(0.2, mean(random(1), 0.5, 0.5))`;
  - posições: `x/y + random_range(-8, 8)`;
  - `create_spark`: ângulo `random(360)`, `sqr(random(2))`, `random_range(-90, 90)`, `mean(4, sqr(random(2)))`;
  - `create_poly`: `random(360)`; `oBolt_Colour`: `random_range(-4, 4)` ×4.
- **Não verificado:** os registradores `XMM9`/`XMM8` são recarregados em `0x140373215`; os valores acima assumem o fluxo reto do asm (sem salto que pule o carregamento de `0x1403711fe`).
- **Atalhos:** `create_flashline`, `create_fx`, `create_spark`, `create_poly` e `oBolt_Colour` seguem como stubs/estado provisório do projeto (P27). `Alarm_0`, `Create_0` e `DRAW_GNARCIER` não têm o problema: o `.c` já mostra as constantes (`-0.02`, `-360`).
- **Teste:** `test_visual_fixes.test_gnarcier_fragments_match_the_yyc` (atualizado).
- **F5 (26/11, usuário):** fragmentos aparecem com brilho e ruído; a colisão com o jogador rebate, dá dano e brilha (original `oPlayer/Collision_parGnarcier`). **Explosão sem teste:** o gatilho de `anim = 0` não está portado (não está no GML da raiz; provavelmente o ataque) e os efeitos `create_flashline/spark/poly` são stubs. A borda vermelha na morte do jogador não vem deste objeto.

### oGlow_Beam_L + oGlow_Beam_S (P41) — 26/11/2026
- **Fontes:** raiz não; YYC `oGlow_Beam_L_Create_0` `0x14086a630`, `oGlow_Beam_S_Create_0` `0x14086d2f0`, pai `parGlow_Beam_Create_0` `0x1408680b0`; metadado: filhos de `parGlow_Beam`.
- **Lote:** `decompiled/lighting_glows_annotated` (já existia).
- **Constantes e ids:** `_UNK_141986e50` = 13.5 (L), `_UNK_141986948` = 8.5 (S), `_UNK_141982ef8` = 16, `FUN_14012cc90` = `check_block` (2 args), laços de 128 passos; lidos do `.exe` pelo cabeçalho PE. O pai usa o literal 2.
- **Achado:** nenhum dos três chama `event_inherited()` (sem `FUN_141706ee0`). Cada filho tem o corpo completo e só muda o deslocamento. O `object_index ==` do pai (P41) saiu.
- **Desvios e atalhos:** nenhum. `check_block` e `xstart`/`ystart` seguem como no port anterior do pai (o F5 de 24/11 já validou os feixes).
- **Teste:** `test_visual_fixes.test_glow_beam_parent_casts_three_rays` (filhos com evento registrado, mesmo corpo do pai). Objetos movidos de `Shells` para `Objects` e incluídos em `HAND_WRITTEN`.
- **F5 (26/11, usuário, build de `715adeb`):** feixes de luz ok.

### oFade_in (P40) — 26/11/2026
- **Fontes:** raiz não; YYC `Create_0` `0x14087d320`, `Alarm_0` `0x14087f960`, `Draw_73` `0x140881b00`; metadado: `oFade_in` = objeto 136, eventos Create, Alarm_0, Draw_73 (e PreCreate vazio).
- **Lote:** `decompiled/fade_in` (+ `fade_in_annotated`, gerado em 26/11).
- **Constantes e ids:**
  - `_UNK_141987d48` = 11, logo `alarm[0] = 2 + ceil(fps / 11)` (`DAT_1420d5cb8` = `fps`, `DAT_1420da140` = `ceil`);
  - depth `-1011` (`0xc08f980000000000`), `alpha = 1.12` (`0x3ff1eb851eb851ec`), `colour = 0`, `fade = 0` no Create; `fade = 1`, `alpha = 1` no Alarm;
  - objetos: `0x40` = 64 = `oPlayer`, `0x4e` = 78 = `oCamera`, `0x4f` = 79 = `oControl` (`objects-metadata.json`);
  - `DAT_1420ba518` = 1 (o `min(alpha, 1)` do Draw), `0x3feccccccccccccd` = 0.9, `DAT_1420f6b08` = 1e-5 (epsilon da comparação);
  - `map_load`: `DAT_1420b2708` = -1011 e `DAT_1420b2718` = 136 (`oFade_in`), depth confirmado no `.exe`;
  - `FUN_140001a50(d, s, n)` = `s * n`, `FUN_140003e00(a, x)` = `a -= x`, `FUN_140001fe0(a, x)` = `a *= x`, `FUN_1416cda40` = `min`, `FUN_14003ee60` = `draw_rectangle_view`.
- **Bloco de câmera (Create e Alarm):** se há `oPlayer` e `oCamera`, `with(oControl)`: `oCamera.x/y/xx/yy = mean(atual, mw*8 / mh*8)`, `camera_set_view_pos(cam, oCamera.x - w/2, oCamera.y - h/2)`, `oCamera.mv = oCamera.mh = 0`, `oCamera.alarm[0] = 1` (o `oCamera/Alarm_0` da raiz centra no mapa).
- **Desvios e atalhos:** `alpha <= 0.00001` no lugar de `alpha <= 0` (no YYC o epsilon é implícito na comparação; regra do `AGENTS.md`). Nenhum outro.
- **Teste:** `test_visual_fixes.test_fade_in_covers_the_load` (reescrito; o antigo fixava o depth `1000` e o fade por tempo inventados).
- **F5 (26/11, usuário, build de `715adeb`):** fade ok, câmera chega sozinha, nenhum erro de variável no log. Obs.: com os enxertos P39 ainda ativos (`oPlayer/Step_1` e `map_load`); a remoção deles está no commit seguinte.

### P39: enxertos de câmera removidos — 26/11/2026
- **Causa:** o `oFade_in` inventado não centrava a câmera. No original, `Create_0` e `Alarm_0` fazem o snap e armam `oCamera.alarm[0] = 1` (ver bloco do `oFade_in`); o `Alarm_0` da raiz (`oCamera/Alarm_0.gml`) põe a câmera no `oPlayer`. O alarme dispara antes do `Step` do jogador, por isso o primeiro disparo vê a posição antiga e o segundo (do `oFade_in/Alarm_0`) acerta.
- **Removido:** o bloco `var _sx/_sy ... camera_set_view_pos` do `oPlayer/Step_1` (volta a ser a linha original `obj_setpos(oPlayer,x,y-16);`) e o bloco `oCamera.x = _px ...` do `map_load` (seção 6, chegada por `PATH`).
- **Teste:** `test_visual_fixes.test_arrival_camera_grafts_are_gone`; `test_phase3_player` volta a exigir `oPlayer/Step_1` idêntico ao original.
- **F5 (26/11, usuário, build de `5cd089f`):** câmera chega certa pelas portas, sem ficar torta nem "varrer"; log limpo (só `STUB save_game`, que a porta chama a cada travessia).

### oBook (item 5a) — 26/11/2026
- **Fontes:** raiz não (só o `parNote` tem a mesma máquina de estados); YYC `Create_0` `0x1414c5680`, `Alarm_0` `0x1414c6150`, `Draw_73` `0x1414c6b00`, `Draw_0` `0x1414c9420`; metadado: `oBook` sem pai, sprite `sBook` (índice 403, 16×8, confirmado), eventos Create, Alarm_0, Draw_0, Draw_73 (e PreCreate vazio, não portado).
- **Lote:** `decompiled/rmmal1_sun_annotated` + `rmmal1_sun_lifted` (já existiam).
- **Constantes e ids:** `0x193` = 403 = `sBook`; `0x40` = `oPlayer`; `0x4f` = `oControl`; `FUN_140120860` = `playerhascontrol`; `FUN_1400d6da0` = `interact_arrow` (17, cor 4235519 = `$40a0ff`); `FUN_1400d7df0` = `player_interact`; `DAT_1420cba90` = 17, `cbaa0` = 1, `cbab0` = 7, `cbac0` = 2, `cbad0` = 10.5, `cbae0` = 32, `cbaf0` = 5.25; `DAT_142182c08` = 0 (`.bss`, deduzido do uso: posição do `ds_list_insert`, limite do `max`, destino do `reach_tween`, `gpu_set_blendmode` de volta ao normal).
- **Achados:**
  - `on==1` já insere `book_text` em `oPlayer.books` e **destrói a instância** no primeiro quadro; o zoom do `parNote` quase não aparece no livro.
  - O `Alarm_0` (armado em todo `Create`) chama `open_book(book_text, X)`. No script, `is_inv == 1` abre já (`book_id = -4`); senão `book_id` = id do livro do mundo. Leitura provável: o `oBook_UI` nasce fechado e abre quando o livro some (a confirmar na 5b/5c, **não portado**).
  - `BOOK_input` e o rótulo `oControl.mode != 3` do `Draw_73` são do **editor** (`oControl/Step_1:413`, `Draw_73:488`); no jogo (`mode = 3`) só valem o `Draw_0` e o brilho do `Draw_73`. A 5d, "ligar o disparo", deixa de existir como tal.
  - Sem a guarda `instance_number(oPlayer)` e sem os sons do `parNote`.
- **Desvios e atalhos:** P42 (plan §7): 2º argumento do `open_book` = 0 (`.bss` `DAT_142182be8` não lido) e separador do rótulo de editor = `"\n"` (string `DAT_1420cba58` não lida). `open_book` segue stub (loga `STUB open_book` uma vez).
- **Teste:** `test_visual_fixes.test_book_in_the_world_follows_the_yyc`. `oBook` entrou em `HAND_WRITTEN` e em `generate_reconstructed_objects.py` (sprite `sBook`).
- **Sprite:** `sBook` (2 quadros) exportado do `data.win` com `ExportSpritesRestored.csx` e importado com `generate_object_sprites.py`; `generate_reconstructed_objects.py` ligou o sprite. Testes: 74 rodados, só o erro de import já conhecido do `test_save_v1_format`.
- **F5 (26/11, usuário, build sem commit ainda):** o livro aparece com o quadro certo, seta laranja, brilho que some ao interagir, o livro some e entra no inventário. Log sem erro; `STUB open_book` uma vez, ~80 ms depois do `STUB save_game` (o `Alarm_0` de 2 quadros dispara em todo livro ao carregar o nível, como lido no YYC).

### open_book etapa 1 + oBook_UI Create_0/Destroy_0 (item 5b) — 26/11/2026
- **Fontes:** raiz não; YYC `gml_Script_open_book` `0x140112250` (linhas 143-615 do `.c`), `gml_Object_oBook_UI_Create_0` e `_Destroy_0` (`rmmal1_sun_annotated`); metadado: `oBook_UI` índice 665, sem pai, sem sprite, `Depth` 0; eventos PreCreate (`event_inherited()` vazio, sem pai: não portado), Create, Alarm_0, Destroy, Draw_73.
- **Lote:** `player_annotated`/`player_lifted2` (`open_book`) e `rmmal1_sun_annotated`/`rmmal1_sun_lifted` (`oBook_UI`), já existiam.
- **Constantes e ids:** `665` = `oBook_UI`, no projeto o objeto é citado pelo nome (o índice do jogo não vale no projeto); a criação é `instance_create_one(CMX, CMY, -100, oBook_UI)` (o lifter resolveu `-100` e `665`); chaves do ini `book[n,2]` = texto, `[n,1]` = título, `[n,0]` = tipo, seção `BOOKS` (conferido em `dlg_eng.lang:24945-24958`, `[n,3]` é a descrição e não é lido); `FUN_1416b86b0(0x49,0x41,0x4d)` = `make_colour_rgb(73, 65, 77)`; `sPages` começa em `-1` (`0xbff0…`); `thunk_FUN_14176d0f0` = `draw_set_font` (novo em `YYC_HELPERS.md`, média).
- **Achados:** `is_inv == 1` → `book_id = -4; open = 1`, senão `book_id = other.id` (o `oBook` que chamou). O corpo todo roda dentro do `with` da instância nova. `Create_0` portado na ordem compilada, com o `page_txt = 0; page_txt[0] = ""` trocado por `[]` (compat 2.3+).
- **Desvios e atalhos:** P43 (plan §7): script só até o `ini_close()`; `oBook_UI` sem `Draw_73`/`Alarm_0`; o `Destroy_0` original não libera as duas listas.
- **Teste:** `test_visual_fixes.test_open_book_step1_reads_the_ini_like_the_yyc`. `oBook_UI` entrou em `HAND_WRITTEN` e em `generate_reconstructed_objects.py`; `open_book` saiu do `generate_player_stubs.py` e entrou em `HAND_SCRIPTS`. Os testes só passam depois dos geradores (ver abaixo).
- **F5 pendente:** rodar `generate_player_stubs.py`, `generate_project_scripts.py` e `generate_reconstructed_objects.py`, abrir e salvar na IDE, F5 em `rmMal_1`. Esperado: o jogo igual à 5a, `STUB open_book` **sumiu** do log, nenhum erro novo. Nada novo aparece na tela (o `oBook_UI` ainda não desenha).

### open_book etapa 2: paginação (item 5b) — 26/11/2026
- **Fontes:** raiz não; YYC `gml_Script_open_book` linhas 616-1425 do `player_annotated/.c` (o lifted tem os `string_*` e os `goto` perdidos, então a leitura foi do `.c`).
- **Constantes:** bytes lidos de `RuntimeBaseline/NYKRA.exe` (`.data`, RVA `0x20b32c8…`): `" "`, `"|"`, `"n"`, `"p"`, `"\n"`, `"\x07"` (`DAT_1420b32c8` a `…d2`). A tabela estática `DAT_14217f4a0/4b4` é um `switch` com os casos `"n"` e `"p"`. `FUN_140003e00` = `-=`, `FUN_140003ca0` = `+=`, `FUN_140001c50` = `+= n`, `FUN_140017bd0(d, a, n)` = `d = a - n`, `FUN_1416d9df0(a, b, eps, 1)` = comparação (`> 0` é maior).
- **Achados:**
  - Uma palavra começa no 1º caractere, depois de um espaço ou depois de um código de escape; o espaço final faz parte da palavra.
  - Palavra que não cabe: `page_txt[p] += "\n"`, página nova se `string_height >= page_h - 2*buffer`, e `txtpntr -= 1` para ler a palavra de novo. O mesmo teste de altura vale para `|n`.
  - `|<dígito>` **descarta** o texto da página em curso e a substitui por `chr(7) + dígito`.
  - Palavra de 100 caracteres ou mais é descartada (o `for` termina com `j = 100`).
- **Desvios e atalhos:** P43: laço sem guarda contra palavra mais larga que uma linha (o original trava igual); `string_char_at(txt, 0)` em `txtpntr = 2` segue o YYC. Diagnóstico temporário de log (não é do original).
- **Também nesta mudança (pedido do usuário):** `map_load` ganhou uma edição de log no gerador (`POLICY_LOG`): uma linha `map_load: <sala> ...` por carga, não só no boot; o `Other_4` deixou de duplicá-la; `parDoor_Flat/Draw_77` loga `door: n=.. -> sala`.
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (agora com os trechos da etapa 2). Suíte: só o erro de import conhecido.
- **F5 pendente:** entrar em `rmMal_1`; o log deve ter `map_load: rmMal_1 ...` e, por livro, `open_book: book N '<título>' type T, X pages` mais uma linha por página. Conferir os livros 4, 6 e 8/10 contra o `dlg_eng.lang` (6 e 4 estão em `:24946` e `:24956`).

### open_book etapa 3: páginas em superfícies (item 5b) — 26/11/2026
- **Fontes:** raiz não; YYC `gml_Script_open_book` linhas 1426-2178 do `player_annotated/.c`.
- **Constantes e ids:** `0x101` = 257 = `sBook_page` (78×96), `0x105` = 261 = `sBook_pageimages` (156×192) (`sprites-metadata.json`); `DAT_141983ddc` = -1.0, `141981f80` = 1.0, `b32f8` = 1.0, `b3308` = 2.0, `141983de0` = {-1.0, 1.0}, `f6b08` = 1e-5, `141982c40` = 2.0 (bytes do `.exe`); `DAT_14217f488` = `.bss`, usado como 0. Helpers: `FUN_14176d130/d160(0)` = `draw_set_halign/valign(fa_left/fa_top)` (por ordem e valor, média), `FUN_1416f15a0` = `draw_set_colour`, `FUN_1416f1550` = `draw_set_alpha`, `FUN_1416f1520` = `draw_rectangle`, `FUN_1416b84f0` = `draw_sprite_ext`, `FUN_1416b86c0` = `surface_set_target`, `FUN_1416e34b0` = `surface_reset_target`, `FUN_141944a50` = `fmod`.
- **Achados:** cada página: superfície `page_w × page_h`, `draw_clear_alpha(0, 0)`, retângulo branco, `sBook_page` com `pscale` (espelhado e desenhado a partir de `x = page_w` nos quadros ímpares), texto em `ink_col`/`FONT_MAIN` em `(buffer, buffer - 2)`, ou, se o 1º caractere é `chr(7)`, o quadro `sBook_pageimages` do dígito. O quadro 0 vira `sPages` (`sprite_create_from_surface`) e os outros entram com `sprite_add_from_surface`. Antes disso, o número de páginas fica par (`p mod 2`, divisor 2.0 vindo do `xmm8`).
- **Desvios e atalhos:** P44.
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (agora com os trechos da etapa 3; `oBook_UI` tem 3 eventos). Suíte: só o erro de import conhecido.
- **F5 pendente:** exportar e importar os 2 sprites (ver o plano), abrir e salvar na IDE, F5 em `rmMal_1`, **segurar B** perto do livro: aparecem as páginas em pares. Esperado no livro 4: 8 quadros em `sPages` (7 + a página em branco), `open_book: ... 8 pages, 8 frames in sPages`.

### open_book etapa 4: pilhas de páginas (item 5b) — 27/11/2026
- **Fontes:** raiz não; YYC `gml_Script_open_book` linhas 2179-2303 do `player_annotated/.c`.
- **Constantes e ids:** variáveis por id (`0x18b71` `pages`, `0x18b70` `pagepile_right`, `0x18b64` `page_anim`, `0x18b91` `pileR`, `0x18b8f` `pileL`, `0x18b92` `pileRxA`, `0x18b90` `pileLxA`); `DAT_1420da1d0` = `ds_list_add`, `DAT_1420da7f0` = `surface_free`; `DAT_14217f480` = `""`.
- **Achados:** `pages = p + 1`; para `j = 0..pages-1`: `ds_list_add(pagepile_right, j)`, `page_anim[j] = 0` e `page_txt[j] = ""` (o texto é descartado depois de desenhado); `pileR = pages` (o `uVar12` ainda guarda `pages`), `pileL = pileRxA = pileLxA = 0`; `surface_free` só da última superfície. No fim o `with` acaba e o script retorna (o `iVar8 < 1` do `with` do YYC é só a saída do laço de instâncias).
- **Desvios e atalhos:** P43 resolvido (script completo); P44 segue (último `surface_free` e vazamento das outras).
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (agora com os trechos da etapa 4). Suíte: só o erro de import conhecido.
- **F5 pendente:** o jogo deve ficar igual ao da etapa 3 (log com `8 pages, 8 frames`, B mostrando as páginas), sem erro de `page_anim`/`ds_list_add`.

### Log de interações do jogador — 27/11/2026 (pedido do usuário)
- `player_interact` loga todo "cima" apertado perto de algo (`interact: <objeto> id N at (x,y)`: livro, nota...); `oMal_Door_Flat/Draw_0` loga a porta abrindo/fechando (uma vez por mudança, via `topen != open`) e o jogador entrando (`door: player walks in, n=.. -> sala`); `oBook/Draw_0` loga o livro pego e o tamanho do inventário; o visualizador do `oBook_UI` loga o B apertado. Já existiam: `map_load: <sala> ...` a cada carga, `door: n=.. -> sala` na troca, `input: <tecla>`, `STUB ...`. Tudo marcado `LOG (not in the original)`; os eventos que são cópia do original (`oPlayer` etc.) não foram tocados.
- **Não há** log de "abriu o livro": o `oBook_UI` ainda não abre o leitor (5c).

### oBook_UI Alarm_0 + preparação da 5c — 27/11/2026
- **Fontes:** raiz não; YYC `gml_Object_oBook_UI_Alarm_0` `0x1414a1ec0` (`rmmal1_sun_annotated:166-198`); metadado: `oBook_UI` 665, eventos Create, Alarm_0, Destroy, Draw_73 (e PreCreate vazio).
- **Constantes e ids:** `DAT_1420cb828..cb888` = 106..112 (`sndBackpack_01..07`, `sounds-metadata.json`), `cb898` = 10, `cb8a8` = 0.666666666666667, `cb8b8` = 1.0 (bytes do `.exe`); `FUN_1400d2410` = `play_sound`; `FUN_1416cd660` = `choose`; `FUN_1416cdc60(0.9, 1.1)` = `random_range`; `DAT_142182bc8` = `.bss` (loops, usado como 0).
- **Achados:** o `Alarm_0` só toca o som de mochila (o livro voltando para a mochila); quem o arma é o `Draw_73` quando `anim4` vira 1, e o `Draw_73` se destrói com `anim4 == 1 && anim1 > 0.99`, então o som talvez nunca toque no original (inferência, conferir no F5).
- **Importado/gerado:** `sBook_cover` (258, 82×100, 6 quadros) com `ExportSpritesRestored.csx` + `generate_object_sprites.py` (SHA do `data.win` igual); casca `oControls_bag` (647) e o pai `parControlsTut` com `generate_object_shells.py` (`EXTRA`).
- **Desvios e atalhos:** P45.
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (`oBook_UI` com 4 eventos, trechos do `Alarm_0`). Suíte: só o erro de import conhecido.

### oBook_UI Draw_73, blocos B1-B5 + B12 (item 5c, etapa 2) — 27/11/2026
- **Fontes:** raiz não (`ls oBook_UI` na raiz: não existe); YYC `gml_Object_oBook_UI_Draw_73` `0x1414a2ef0` (`rmmal1_sun_annotated:1-997` e `:4039-4256`; o `lifted` só serviu de mapa); metadado: `oBook_UI` 665, evento Draw_73 (8,73).
- **Constantes e ids (bytes do `.exe`, PE manual):** `cb8c8` = -2, `cb8d8..cb918` = 101..105 (`sndPaper_01..05`), `cb928` = 10, `cb938` = 0.1, `cb948/958/968` = 113/114/115 (o `choose` leva `cb968` duas vezes), `cb978` = 0.333333333333333, `cb988` = 1, `cba28` = 0.666666666666667, `cba38/48` = 60/45. `FUN_1400b9c80` = `reach_tween`, `FUN_14003b450` = `reach`, `FUN_14003ee60` = `draw_rectangle_view`, `FUN_1400d2410` = `play_sound` (6 args: id, prioridade, loops, pitch, ganho, tempo de ganho).
- **Achados:** `goto LAB_1414abeb8` (livro ainda fechado) pula tudo menos o som de abrir e o `alarm[0]`, por isso B3-B12 vão dentro de `if (open)`. O ramo de som de página só vale com os dois `page_sel` (antigo e novo) fora das capas; com capa, `page_click = 0` e tocam papel baixo + `sndBook_slide`. `anim1` tende a `anim4 * (page_anim[0] >= 0.05 ? is_inv : 1)`. O 1º argumento perdido do `random_range` é 0.9 (sobra `0xcccccccd`, igual ao `Alarm_0`). `oPlayer.control` volta sozinho por `control += 0.33333` no `oPlayer/Step_1`.
- **Desvios e atalhos:** P45 (`.bss` 0) e P46 (tecla "baixo" temporária, visualizador B mantido).
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (trechos do `Draw_73`). Não rodado: pedir ao usuário.
- **F5 pendente:** pegar o livro em `rmMal_1`: som de abrir, tela escurece, jogador parado, sem páginas; B mostra as páginas; "baixo" fecha, o jogador volta a andar; log `book: opened`, `book: closing`, `book: closed`.

### Log do F5 em arquivo — 27/11/2026 (pedido do usuário: parar de colar o log)
- `scripts/debug_log/debug_log.gml` (escrito à mão, sem gerador): `log_level` também acrescenta cada linha em `f5.log` dentro de `game_save_id` (esperado `%LOCALAPPDATA%\NYKRA_VerticalSlice\f5.log`, apagado a cada início). `exception_unhandled_handler` grava `EXCEPTION: ...` (mensagem e pilha) no mesmo arquivo; o jogo ainda fecha.
- Não é save: não toca `PROFILES`. Caminho confirmado no F5 de 27/11: `C:\Users\fraumar\AppData\Local\NYKRA_VerticalSlice\f5.log` (23 linhas, sem `EXCEPTION`).
- Uso: depois do F5 o usuário só diz "rodei"; o assistente lê o arquivo com `Grep`/`Read` (filtrar por `STUB|EXCEPTION|book:|<tema>`), sem o IDE colar nada.
- Teste: `test_debug_output_goes_through_the_log_gate`.

### oBook_UI Draw_73, blocos B7-B8 (item 5c, etapa 3) — 27/11/2026
- **Fontes:** raiz não; YYC `gml_Object_oBook_UI_Draw_73` `rmmal1_sun_annotated:1582-2644` (lido inteiro; o `lifted` perde o centro dos blocos).
- **Constantes e ids:** `FUN_1416cd800` = `lengthdir_x`, `FUN_1416cd880` = `lengthdir_y` (`YYC_HELPERS.md`), `FUN_141944a50` / `FUN_14011fbe0` = `fmod`/`mod`, `DAT_1420f6b08` = 1e-05 (lido do `.exe`), `DAT_1420da5d0` = `draw_sprite_pos`, `DAT_1420d9ee0/2e0/300` = `ds_list_find_value/delete/insert`. `DAT_142182bd8` (.bss) = 0 como alvo do tween e índice de inserção (P45).
- **Achados:** direita: `y = 1 + bookY + pileR*(i/n) + pileRxA*(1 - i/n)`; esquerda: o mesmo **sem o `+1`**, com `pileL`/`pileLxA`. Quad direito: (CMX, y-h/2), (CMX+lx, y-h/2+ly*1.5), (CMX+lx, y+h/2+ly/1.5), (CMX, y+h/2); o esquerdo é o espelho. Com `page_anim` >= 0,5 a página sai da direita (`ds_list_delete` + `ds_list_insert(esquerda, 0)`, `pileRxA += 1`, `pileLxA -= 1`, `page_click = 0`); abaixo de 0,5 na esquerda, o inverso. `n` é `ds_list_size` relido a cada volta. B7/B8 reaproveitam `_w`, `_h`, `_bookY` do B4 (o `.c` os recalcula iguais em 1588-1626).
- **Desvios e atalhos:** nenhum novo; P46c resolvido (visualizador B apagado).
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (trechos de B7/B8). Suíte via `nykra-runner`.
- **F5 pendente:** pegar o livro: aparecem as páginas em duas pilhas (sem capas); kkr/kkl viram a página com a deformação; "baixo" fecha. Se algo vier invertido ou torto, reler o `.c` do quad antes de mexer em números.

### oBook_UI Draw_73, blocos B6 e B9 (item 5c, etapa 4) — 27/11/2026
- **Fontes:** raiz não; YYC `gml_Object_oBook_UI_Draw_73` `rmmal1_sun_annotated:998-1581` e `2645-3304` (lidos inteiros).
- **Constantes e ids:** `DAT_1420cb998` = 258.0 = `sBook_cover` (lido do `.exe`, 6 quadros: `type*2` = por cima, `type*2 + 1` = por baixo); `0x3fe8e38e0f21dbf3` = 0.7777777 (para o B10).
- **Achados:** B6: `frontcov_an >= 0.5` desenha em `CMX + 2` com `y = bookY + pileL`; `backcov_an < 0.5` em `CMX - 2` com `y = bookY + pileR`. B9: `frontcov_an = reach_tween(frontcov_an, round(page_sel) >= 0, 10)`; `backcov_an = reach_tween(backcov_an, round(page_sel) >= pages + 2, 10)`; `frontcov_an < 0.5` desenha em `CMX - 2`, `backcov_an >= 0.5` em `CMX + 2` com `y = bookY + pileR`. Os 4 quads são idênticos em forma (`_cover_quad`). A capa da frente por cima usa o `local_130` herdado (sem recalcular), reproduzido com um `_y` único. Aqui a largura e a altura da capa sobrescrevem `local_2d0/2c0` no `.c`, por isso o B7 as recalcula; no GML as da capa são locais da função.
- **Desvios e atalhos:** `_cover_quad` agrupa 4 trechos repetidos do `.c` (mesmo resultado). Nenhum atalho novo.
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (trechos de B6/B9).
- **F5 pendente:** pegar o livro: capa da frente fechada à direita sobre as páginas, abrir (kkr) vira a capa para a esquerda; no fim, a contracapa vem da direita; capas no quadro do tipo 0 (livro 4). Se a capa vier desalinhada em y, reler o `.c:2841` antes de mexer.

### oBook_UI Draw_73, bloco B10 (item 5c, etapa 5) — 27/11/2026
- **Fontes:** raiz não; YYC `gml_Object_oBook_UI_Draw_73` `rmmal1_sun_annotated:3305-3389`.
- **Constantes e ids:** `0x3fe8e38e0f21dbf3` = 0.7777777 (não 7/9); `DAT_1420cb9a8` = 459.0 = `sScreen_Glow` (`.exe` e `sprites-metadata.json`); `DAT_1420dade0` = `draw_sprite_stretched_ext` (8 args: sprite, subimg, CX, CY, CW, CH, cor, alfa). A 2ª chamada usa o `.bss` 0 como cor (c_black), como no B5 (P46a).
- **Achados:** `pileRxA *= 0.7777777; pileLxA *= 0.7777777;` e duas vinhetas com alfa `(1 - anim1) / 2`. Sem o decaimento, o `+1`/`-1` de cada troca de pilha do B7/B8 acumula e as folhas sobem (visto no F5 do B6+B9).
- **Desvios e atalhos:** nenhum novo.
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (trechos do B10).
- **F5 pendente:** passar páginas e fechar: as pilhas ficam no lugar, sem páginas sobrando acima; vinheta escura nas bordas.

### oBook_UI Draw_73, bloco B11 (item 5c, etapa 6, fecha o evento) — 27/11/2026
- **Fontes:** raiz não; YYC `gml_Object_oBook_UI_Draw_73` `rmmal1_sun_annotated:3390-4038`.
- **Constantes e ids (bytes do `.exe`):** `cb9b8` = 16776960 ($FFFF00), `cb9c8` = 7 (divisor do `anim5`), `cb9d8` = 2 (giros da seta de baixo), `cb9e8` = 33023 ($0080FF), `cb9f8` = -100 (profundidade), `cba08` = 647 (`oControls_bag`), `cba18` = 0.35. `FUN_140101340` = `instance_create_one` e `FUN_1400d9120` = `draw_ui_arrow` (`yyc-function-table.json`); `FUN_14176d0f0` = `draw_set_font`, `FUN_14176d130/160` = `draw_set_halign/valign` (os dois com 1, a ordem não importa), `FUN_1416f15a0` = `draw_set_colour`, `FUN_1416f1550` = `draw_set_alpha`, `DAT_1420da090` = `gpu_set_blendmode` (arg 1 = `bm_add`).
- **Achados:** com `anim4 == 0`: título aditivo; setas (direita com `anim3 >= 1` e `is_inv != 1`, embaixo com `anim3 < 1`, cor `merge_color($0080FF, 0, sqr(anim3*(1-anim1)))`); tecla `kkd`: `anim4 = 1`; sem `is_inv`, cria o `oControls_bag` se `ds_list_size(oPlayer.books) <= 1` e toca papel (0.35) + papel (2/3) + `sndBook_slide` (1/3, tempo 1); com `is_inv`, `oPlayer.inv_open_book = 1` e `sndBook_slide` (2/3, tempo 1).
- **Desvios e atalhos:** P46b resolvido (atalho "baixo" apagado). P45 segue: `oControls_bag` é só uma casca.
- **Teste:** `test_open_book_step1_reads_the_ini_like_the_yyc` (trechos do B11, e sem "TEMPORARY").
- **F5 pendente:** pegar o livro: título com a capa fechada, seta de dica, "baixo" fecha com os sons; o log tem `book: closing`/`closed`.

### parDialogue, oDlg_Mal1, oDlg_Mal2, load_dialogue, sound_voice_Keu (item 6, etapas 1-3) — 27/11/2026
- **Fontes (regra 2):** `parDialogue`: original na raiz (6 eventos: Create_0, Destroy_0, Alarm_0, Step_0, Other_10, Draw_73), copiado por `generate_player_object.py` (pai `parSAVE`); YYC com os 6 eventos mais `PreCreate_0` e um `parDialogue_test_*`; metadado `idx 373`, todos `Actions: null`. `oDlg_Mal1` (383) e `oDlg_Mal2` (384): sem raiz; YYC `Create_0` e `PreCreate_0` (`rmmal1_sun_annotated`); pai `parDialogue`. Os dois estão em `rmMal_1`. `load_dialogue` (`gml_Script_load_dialogue` `0x1400ec080`): sem raiz, sem projeto; decompilado em `decompiled/load_dialogue{,_annotated,_lifted}` (2.820 linhas; lifted 1.135). `sound_voice_Keu` (`0x140030dd0`): sem raiz; `decompiled/dialogue_voice*`.
- **Achados:** (1) o levantamento de início errou: os `oDlg_Mal*` **chamam** `load_dialogue()` (última linha do `Create_0`, `FUN_1400ec080`) e `event_inherited()` na primeira (`.c:120`; o lifter a esconde), então o pai roda antes. (2) `load_dialogue` abre o `dlg_eng.lang` com `ini_language()` e lê a seção `[<object_get_name(object_index)>]` (ou `dlg_name`, se `pick_random`): para cada linha com a chave `dlg[n,0]` (máx. 300) preenche os campos 0-24. Campos 2, 4, 5, 7, 12-15, 19-24: `round(real(ini_read_real(sec, chave, -1)))`; 0, 1, 3, 8-11, 16: `ini_read_string(..., "")`; 6: `"-2"` -> -2, senão `asset_get_index`, e depois `"-1"` -> `id`; 17: `"-2"` -> `id`, senão `asset_get_index`; 18: `asset_get_index`. Depois dos campos 8-11, três passadas põem -1 onde o valor é `0`, `""` e `"0"`. (3) Os literais do `Create_0` são idênticos à seção `[oDlg_Mal1/2]` do `.lang` (teste). (4) `sound_voice_Keu` = `choose` sobre os ids 173, 174, 175, 177-184 (lidos do `.exe`, `0x1420b13e0..0x1420b1480`) = `sndV_Keu1,2,3,4,6,7,8,9,10,11,12` (não existe o 5).
- **Constantes e ids (bytes do `.exe`):** texto e nome (`Keu`) das 5 falas em `0x1420c25f0..0x1420c2720`; `trigger = 2`, `trigger_distance = 32`, `stop_player = one_off = 1`; campo 6 = 64 (`oPlayer`), na 3ª fala do Mal2 = 498 (`oGnarcier_b`); campo 17 = 64. Sufixos de chave `,0]`..`,24]` em `0x1420b3025..0x1420b309b`. Funções: `DAT_1420da540` = `ini_read_string`, `da730` = `ini_key_exists`, `da320` = `object_get_name`, `da230` = `round`, `da340` = `real`, `da460` = `asset_get_index`, `da240` = `array_get_2D`, `da550` = `ini_close` (`yyc-dat-symbols.json`).
- **Desvios e atalhos:** P47 (§7): `FUN_141700ad0` = `ini_read_real` (identificado pelos argumentos e pelos valores do `.lang`); o `""` da 2ª passada é o `.bss` `DAT_14217f438`; o campo 3 é `""` pelo `.lang`, o `.bss` `DAT_142181ea8` não foi lido. Linha de log extra no fim do `load_dialogue` (`log_note`).
- **Teste:** `test_parDialogue_uses_the_six_original_events`, `test_oDlg_Mal_literals_agree_with_the_language_file_and_load_dialogue_reads_it`.
- **Sons:** `sndV_Keu1..12` (11) exportados com `ExportSounds.csx` (SHA-256 do `data.win` igual antes e depois) e importados por `generate_sounds.py`.
- **F5 pendente:** entrar em `rmMal_1`: o log deve ter `load_dialogue: oDlg_Mal1 rows 2 | row0 arrow 1 goto -1 follow <id de oPlayer> voice sound_voice_Keu` e o mesmo para `oDlg_Mal2` com `rows 3`; aproximar-se (32 px) mostra a seta e a tecla de cima abre a fala.

- **Complemento (27/11, após o F5):** `oControl/KeyRelease_117` (F6) copiado da raiz para ligar `game_dialogue` com `START_GAME = 0`; `EVENT_TYPES` do gerador ganhou `KeyRelease`: 10. Teste `test_oControl_F6_event_is_the_original_and_turns_dialogue_on`. Log do F5 sem exceção; P47(a) confirmado.

### parDialogue: validação do F5 e log de abertura (item 6) — 03/12/2026
- **F5 do usuário (03/12, build do `8bc6bc3`):** a fala apareceu no topo como no original, com a voz da Keu. O `f5.log` ficou sem `EXCEPTION`, mas sem nenhuma linha sobre a fala (nada em `parDialogue` chamava `log_note`). Os `input: up` sem `interact:` aos 13043 e 14776 ms são provavelmente as duas aberturas, mas isso é inferência.
- **Mudança (P48):** `DEBUG_PREFIX` em `Tools/generate_player_object.py` põe um bloco antes do original do `parDialogue/Draw_73`: loga `dialogue: <objeto> opened`, `line N by <nome>` e `closed`. Só lê `on` e `dlg_t` (variáveis próprias `dbg_on`/`dbg_t`). O original fica byte a byte no fim; `test_parDialogue_uses_the_six_original_events` confere isso e que os outros 5 eventos não têm o bloco.
- **F5 pendente:** abrir a fala de `oDlg_Mal1` e de `oDlg_Mal2` em `rmMal_1` (F6 e chegar a 32 px: `trigger = 2` abre sozinho, sem tecla; o "cima" do texto antigo estava errado). O log deve ter `input: F6`, `dialogue: oDlg_Mal1 player in range ...`, `opened`, `line 0 by Keu`, `voice started`, … `closed`, `player left range`, e o mesmo para `oDlg_Mal2` (3 linhas). Acrescentado no mesmo dia: log de F6 no `oControl/Step_1` (provisório) e, no bloco P48, entrada/saída de alcance com `game_dialogue`, `DIALOGUE_OPEN`, `trigger`, `end_exit`, mais `voice started`.
- **F5 de 03/12 (usuário, build do `04dc3b9`): aceito.** Os dois `oDlg_Mal` abriram, mostraram todas as linhas (2 e 3) e fecharam; voz da Keu ouvida em todas. Log sem exceção. O `one_off=1` apaga cada objeto ao fim da fala (por isso não há `left range`). `voice started` só aparece na linha 0 porque só o ramo posicional arma `sound_playing`; não é falta de voz. Fora do escopo: `rmMal_1p` (porta `n=3`) sem nível no projeto e o HUD de vida.

### oOrigin/Draw_0 bloco 1 (item 7) e draw_polygon — 03/12/2026 — commit não commitado
- Fontes: raiz **não** (`oOrigin/` não existe) · YYC 9 funções (`Create_0`, `Alarm_0..3`, `Step_1`, `Draw_0`, `Draw_73`, `PreCreate_0`) · metadado `objects-metadata.json` Index 185, mesmos eventos, `Actions: null`.
- Lote: `decompiled/oorigin_annotated` e `oorigin_lifted` (gerados agora a partir de `oorigin`); `draw_polygon` de `player_annotated` (já existia).
- Porte: statements 2, 4, 7-0x1c, 0x1e do `Draw_0` (`.c:439-1344`): `if game_start == 1: LETTERBOX = 1`; arco; bloco `anim == 1 || anim == 2` (blendmode aditivo, `_dist = sqrt(sqr(w/2)+sqr(h/2))*0.9`, `_t = anim_t2*anim_t`, 4 sons por limiar 195/400/1000/3000, 4 `draw_polygon` em anel, `anim_t2 *= 0.975`, transição `anim = 2`, `cam_p_dir = 90`, `cam_push = 6`, `alarm[1] = 180` quando `anim_t2 - 0.0001 <= 0`); `draw_set_alpha(1)` final.
- Constantes e ids (bytes do `.exe`): `0x1420bbf30` = 1.0, `bbf40..bbf90` = 413..416 (`sndSpawn_1..4`, `sounds-metadata.json`), `bbfc0` = 417 (`sndSpawn`), `bbf50` = 10, `bbf60` = 0.666666666666667, `bbfa0` = 255, `bbfb0` = 160; `random(255)` nas 4 cores (`0x141981c00` = 255.0; asm `140a0660a`/`140a06612`, e os outros três em `140a06bd5`, `140a07179`, `140a07727`); `DAT_1420da710` = `make_colour_hsv`; `FUN_14008d490` = `draw_polygon`; `FUN_1400d2410` = `play_sound`.
- `??` do lifter: o lifter rotulou mal várias variáveis `anim` (locais do Ghidra reaproveitados); li o `.c` anotado, não o lifted. Abertos: nenhum no bloco.
- Assets importados: sons `sndSpawn_1..4` e `sndSpawn` (UTMT, `data.win` SHA-256 igual antes e depois).
- Desvios / atalhos: P49 (bloco), P50 (`draw_polygon`).
- Teste: `test_oorigin_draw.py` (3 testes). Suíte: 82 testes, único erro o import de `test_save_v1_format`.
- F5 — o usuário deve ver: **nada novo com `START_GAME = 0`** (este bloco só roda com `game_start == 1`). Para ver a cutscene é preciso ligar `START_GAME = 1` no `oControl` provisório (P6), ainda não feito.

### oOrigin/Step_1 (cutscene) e `game_start = 1` provisório (item 7) — 03/12/2026 — commit não commitado
- Fontes: as do bloco anterior (raiz não, YYC `gml_Object_oOrigin_Step_1` @ `0x140a01ab0`, `Events` com `Step 1`). Lote `oorigin_annotated` (`.c:150-605`).
- Porte: parallax (já existia) + `if game_start == 1 && start == 0 && oControl.mode == 3` → `start = 1`, `oCamera.x = x`, `oCamera.y = y - 200`, `camera_set_view_pos`, `alarm[0] = 300`; `if start == 1 && end_hit <= 1` → câmera segue o arco (`oCamera.y = y - 60 - in_fade*240`), `cam_shake = max(cam_shake, 0.1)` com `0 < anim < 5`, `anim == 6` repete a câmera; `anim == 4` e `audio_sound_get_track_position(snd_spawn) >= 7.141` → `fade_out = 1`, `anim = 5`, `cam_shake += 4`.
- Ids e constantes: `0x4e` = 78 = `oCamera`, `0x4f` = 79 = `oControl` (`objects-metadata.json`); `DAT_1420da3a0` = `camera_set_view_pos`, `da4a0/da560` = `camera_get_view_x/y`, `dacd0` = `audio_sound_get_track_position`, `da0c0` = `mean`; `0x1420bbf20` = 0.1 (bytes do `.exe`); 7.141 = `0x401c90624dd2f1aa`; `FUN_1416cd900` = `max`, `FUN_140001c50` = `+=` (`YYC_HELPERS.md`, linhas novas).
- `??` do lifter: não usei o lifted; li o `.c` anotado. Abertos: nenhum.
- Desvios: **P51** (`game_start = 1` no `oControl/Create_0` provisório; `START_GAME` continua 0).
- Teste: `test_oorigin_draw.test_origin_step_starts_the_cutscene_like_the_yyc`.
- F5 — o usuário deve ver, em `rmMal_Origin`: letterbox ligado; ~5 s (`alarm[0] = 300`) depois, anéis coloridos crescendo a partir do arco com 4 sons de spawn; depois `anim = 2`, `alarm[1]` (180 quadros) → `anim = 3` (tremor) → `alarm[2]` → `anim = 4`. O bloco `anim >= 2` do `Draw_0` e o `Draw_73` ainda não existem, então nada novo é desenhado depois dos anéis. Com `anim == 4` o `Step_1` chama `audio_sound_get_track_position(snd_spawn)` com `snd_spawn = -1` (o `play_sound` do `Draw_0` que o define ainda não foi portado): pode aparecer erro ou aviso no log. A câmera segue o jogador (modo dev, `START_GAME = 0`), não o arco. Resultado: pendente.

### oOrigin: log de depuração (P52) e `Draw_0` bloco 2 parte 1 (som do spawn) — 03/12/2026 — commit não commitado
- F5 do usuário sobre `eeaf188` (primeira vez): a animação demorou a começar (esperado: `alarm[0] = 300` = ~5 s; o 1º `input` no log é em 4,5 s) e depois a câmera tremeu até trocar de sala. **Causa do tremor:** o `Step_1` mantém `cam_shake >= 0.1` enquanto `0 < anim < 5` e só sai do `anim == 4` com `audio_sound_get_track_position(snd_spawn) >= 7.141`; `snd_spawn` seguia em -1 porque o `play_sound` do `Draw_0` (statement 0x21) não estava portado. O `f5.log` não tinha erro nem exceção, mas também não tinha nada do `oOrigin` (eu não logava).
- Porte (`.c:1350-1408`, statements 0x1f-0x21): `if anim > 1 && anim < 6 { if charge == 0 { snd_spawn = play_sound(sndSpawn, 10, 0, 1, 1, 0); charge = 1 } }`. Constantes: 417 (`0x1420bbfc0`), 10 (`bbf50`), 1.0 (`bbf30`) duas vezes, `.bss` 0 (loops e gain_time). O `gpu_set_blendmode(bm_add)` do statement 0x22 **não** foi portado de propósito: sem o resto do bloco (que o desliga) deixaria o blend aditivo ligado.
- Log P52: ver §7. Linhas esperadas: `oOrigin: cutscene debug on; game_start=1 mode=3 ...`, depois `oOrigin: anim=0 start=1 ...`, `anim=1`, `anim=2`, `anim=3`, `anim=4` e, com o som, `charge=1`, `snd_spawn=<id>`, `anim=5` e `fade_out=1`.
- F5 — o usuário deve ver: o mesmo de antes até `anim = 4`; agora o som de spawn longo (417) toca ao entrar em `anim = 2`, e ~7,1 s depois `anim = 5` com `fade_out = 1` (o tremor ganha `+= 4` e depois decai pelo `oCamera`). Nada novo é desenhado (o resto do bloco falta). Resultado: pendente.
- **F5 de 03/12 (usuário, build do `7173ce2`): "anéis ok, som ok, câmera tremendo, som comprido e o tremor parou logo após o som terminar … pareceu que aconteceu tudo como você indicou".** Não é um "aceito" formal do item 7, só a confirmação deste trecho. `f5.log`, sem exceção nem `STUB`: `anim=0` + `alarms=300` (32 ms), `anim=1` em 5122 ms (os 300 quadros), os 4 `sound_N` ligando em 5239/5705/6322/7039 ms (limiares 195/400/1000/3000 × `_t`), `anim=2` com `charge=1`, `snd_spawn=400007` e `alarm[1]=180` em 11122 ms (6,0 s depois de `anim=1`; `0.975^364 ≈ 1e-4`, 364 quadros a 60 fps = 6,07 s, o que confere com o decaimento do `anim_t2`), `anim=3` e `cam_shake=0.45` em 14122 ms, `anim=4` em 16105 ms, `anim=5` com `fade_out=1` e `cam_shake=4.10` em 18272 ms (7,15 s depois do som, limiar 7,141 s). Falta: o resto do `Draw_0` (anim 2..5, `.c:1405-5530`), o `Draw_73`, e o que acontece em `anim == 5` e `6` (`Alarm_0` com `anim == 6` desliga `game_start`).

### oOrigin/Draw_0 bloco 2 parte 2 (statements 0x22-0x2e) — 03/12/2026 — commit não commitado
- Fontes: `oorigin_annotated/gml_Object_oOrigin_Draw_0.c:1399-2045` + assembly (`F:\temp\oorigin_draw0.asm`, `DisassembleRange`) para os argumentos perdidos.
- Porte: `gpu_set_blendmode(bm_add)`; `_a = (1 - anim_t) * anim_t5`; `_b = (((1 - anim_t3)*6) + ((1 - anim_t4)*7)) * anim_t5`; `draw_set_colour(make_colour_hsv(random(255), 255, 160))`; duas barras `draw_rectangle(_x1, view_y - 2, _x2, y - 15)` com `random_range(-v, v)` e `v = 0.5 + (1 - anim_t3)` (offsets ±1 e ±2); `draw_set_alpha(anim_t)`; um anel `draw_polygon(x, y-60, 7, 360*sqr(1-anim_t)+90, 49*(1-anim_t), hsv(random(255),255,128), 1, 1, 2*sqrt(anim_t), 1)`; `draw_set_alpha(1)`.
- Ids e constantes (bytes do `.exe`/`.asm`): `DAT_1420da560` = `camera_get_view_y`; `d9ff0` = `sqr`, `d9fe0` = `sqrt`; `1420bbfd0` = 7, `bbfe0` = 128, `bbfa0` = 255, `bbfb0` = 160; `FUN_1416f1520` = `draw_rectangle` (asm `140a08c50..140a08c6a`: `xmm0..xmm3` = x1, y1, x2, y2 e `[rsp+0x20]` = 0); `random(255)` em `0x140a08579` e `0x140a09861`; `random_range` em `0x140a08842, 08af8, 0906b, 09321`: `xmm0 = -v` (`XORPD` com a máscara de sinal em `0x141982e90`), `xmm1 = v`, depois `+ 1.0` / `+ 2.0` / `- 1.0` / `- 2.0`.
- Desvio: **P53** (`gpu_set_blendmode(bm_normal)` provisório no fim do trecho).
- Teste: `test_oorigin_draw.test_origin_draw_block_matches_the_yyc_constants` (estendido).
- F5 — o usuário deve ver, durante `anim 2..5` (de ~11 s a ~18 s no log anterior): barras verticais claras que vão do topo da tela até um pouco acima do arco, tremendo de largura, e um anel (heptágono) girando que encolhe em torno do arco; tudo aditivo e colorido. Os anéis do `anim 1` seguem como antes. Resultado: pendente.
- **F5 de 03/12 sobre a parte 2 (build sem commit; usuário): "não sei se notei nada de novo… pareceu efeitos de câmera, os anéis, o brilho no centro, mas nada pareceu muito diferente da última vez".** `f5.log`: `anim=2` em 11125 ms … `anim=5` em 18258 ms, sem erro. **Causa de não aparecer nada (confirmada no `.c`):** as barras e o anel dependem de `_a = (1 - anim_t)*anim_t5` e `_b = ((1-anim_t3)*6 + (1-anim_t4)*7)*anim_t5`, e `anim_t`, `anim_t3`, `anim_t4` e `anim_t5` valem 1 desde o `Create_0` e só são mexidos nos statements `0x5d-0x60` (`.c:3221-3275`, fim do bloco): com eles em 1, a largura das barras é 0 e o raio do anel é `49*(1-1) = 0` (`draw_polygon` sai com `radius <= 0`). Ou seja, a parte 2 era correta mas invisível sem o decaimento. **Corrigido (sem F5):** statements `0x5b-0x60` portados: `gpu_set_blendmode(bm_normal)`; `anim_t *= 0.98`; `anim == 3: anim_t3 *= 0.98`; `anim == 4: anim_t4 *= 0.98`; `anim == 5: anim_t5 *= 0.89` (0.98 e 0.89 são literais do `.c`: `dStack_118 = 0.98` / `0.89`, linhas 3223, 3237, 3251 e 3267). O P53 saiu. Esperado no F5: durante `anim 2` o anel (raio `49*(1-anim_t)`) cresce a partir do arco e as barras vão alargando; nos `anim 3/4/5` a largura extra das barras (`_b`) cresce com `anim_t3`/`anim_t4` decaindo.
- **F5 de 03/12 (usuário, build do `dc9f693`): "perfeito… apareceu a animação nova, sincronizada com o som inclusive, tudo perfeito".** `f5.log` sem `EXCEPTION` nem `STUB draw_polygon`: `anim=2` em 11121 ms e `anim=5` em 18254 ms. Provado: `Draw_0` statements 2, 4, 7-0x2e, 0x5b-0x60 e o `draw_polygon` (P50). Não é um "aceito" do item 7 inteiro. Falta o meio do bloco (statements `0x2e-0x5a`, `.c:2046-3209`), o resto do `Draw_0` (`0x64` em diante, `.c:3281-5530`), o `Draw_73` e o `game_start = 0` em `anim == 6`.

### oExplode_small — 03/12/2026 — commit não commitado
- Fontes: raiz **não** · YYC 5 funções (`Create_0` @ `0x141312400`, `Other_7` @ `0x141313030`, `Draw_0` @ `0x141313820`, `PreCreate_0`, e `parFX_PreCreate_0`) · metadado Index 604, pai `parFX` (Index?), sprite `sExplode_small` (454), eventos `Create`, `Other_7`, `Draw`, `PreCreate`. Criado pelo `oOrigin/Draw_0` (statement 0x2f, `instance_create_depth(..., 604)`).
- Lote: `decompiled/explode_annotated` (decompilado agora, 5 funções, 0 falhas).
- Constantes (bytes do `.exe`): `0x1420c9608` = -1, `c9618` = 1, `c9628` = 1 (`bm_add`), `c9638` = 16, `c9648` = 16776960, `c9658` = 16711680, `c9668` = 0.5; `DAT_1420da340` = `real`, `da230` = `round`, `dac40` = `merge_colour`, `dac90` = `draw_circle_colour`, `d5af8` = `image_speed`, `d5b18` = `image_blend`.
- `??` resolvidos: li os `.c` anotados direto; abertos: nenhum. `.bss` `0x142182630` = 0 (P54).
- Assets: `sExplode_small` (UTMT; `data.win` SHA-256 igual antes e depois). Registro: `OBJECTS` em `generate_reconstructed_objects.py` e `HAND_WRITTEN` em `generate_object_shells.py`; `test_phase3_sprites` ganhou `oExplode_small` na lista de objetos cujos eventos movem o sprite.
- Teste: `test_oorigin_draw.test_explode_small_matches_the_yyc`.
- F5: ainda não há como ver o objeto sozinho; ele só aparece quando o `oOrigin/Draw_0` (statement 0x2f) o criar, na próxima parte.

### oOrigin/Draw_0 bloco 2 meio, parte 1 (statements 0x2e-0x3b) — 03/12/2026 — commit não commitado
- Fontes: `oorigin_annotated/gml_Object_oOrigin_Draw_0.c:2046-2528` + assembly (`F:\temp\oorigin_draw0.asm`, `oorigin_random.txt`) para os argumentos perdidos.
- Porte: `if (choose(0,0,0,1,(anim==4)) * (anim != 5))` → `with (instance_create_depth(x + random_range(-1.2*_b, 1.2*_b), (y-16) + random_range(-1,1), depth+1, oExplode_small)) image_blend = make_colour_hsv(random(255), 255, 128)`; `if (choose(0,0,0,1,(anim==3),(anim==3),(anim==4)) * (anim != 5))` → `with (instance_create_depth(x + random_range(-_b,_b), (y-109) + irandom_range(-48,32)*_a, depth-1, oBolt_Colour))` com `colour/colour2/colour3 = make_colour_hsv(random(255),255,160)`, `xd = other.x + random_range(-(13+_b/1.5), 13+_b/1.5)*_a`, `yd = other.y - 15`.
- Ids e constantes: 604 = `oExplode_small` (`0x1420bbff0`), 599 = `oBolt_Colour` (`0x1420bc000`), `FUN_1416cd660` = `choose`, `FUN_1416927d0` = "é verdadeiro", `DAT_1420da400` = `instance_create_depth`, `FUN_1416cd7b0` = `irandom_range` (`YYC_HELPERS`); `random_range(-1, 1)` do y do `oExplode_small`: `xmm0 = [0x141982ea0] = -1.0`, `xmm1 = [0x141981e30] = 1.0` (asm `0x140a0a146..`); `random(255)`: `xmm6 = [0x141981c00]` (asm `0x140a0a336` e `0x140a0ab99`).
- **Efeito de ordem de grandeza:** `choose` sorteia entre 5 (ou 7) valores, então em anim 2..4 cada quadro cria `oExplode_small` com 20-40% de chance e `oBolt_Colour` com 14-43%.
- **Pendência:** `oBolt_Colour` é só uma casca no projeto (sem eventos): as instâncias são criadas, recebem `colour*`, `xd`, `yd`, e ficam paradas e invisíveis até trocar de sala. O YYC tem `Create_0` e `Draw_0` para ele (Index 599, pai `parFX`, `PreCreate`): portar na parte seguinte.
- F5 — o usuário deve ver: pequenas explosões coloridas (`oExplode_small`, 7 quadros, aditivas, com um disco colorido) aparecendo ao redor do arco durante `anim 2..4`. Os raios `oBolt_Colour` ainda não aparecem. Resultado: pendente.
- **F5 de 03/12 (usuário, build sem commit, depois commitado): "parece que deu certo… vi as explosões coloridas inclusive seguindo o feixe de luz, tudo ok, validado".** `f5.log` sem `EXCEPTION` nem `STUB`: `anim=2` em 11241 ms, `anim=4` em 16224 ms, `anim=5` em 18374 ms. Provado: `Draw_0` statements 2, 4, 7-0x3b, 0x5b-0x60 e `oExplode_small`. `oBolt_Colour` ainda é casca.

### oBolt_Colour (599), parte 1: `Create_0` + `Draw_0` sem o laço — 04/12/2026 — commit não commitado
- Fontes: raiz **não** · YYC `Create_0` @ `0x1412f5810`, `Draw_0` @ `0x1412f6640`, `PreCreate_0` @ `0x1412fe8e0` (boilerplate, ignorado) · metadado Index 599, pai `parFX`, sem sprite, `Visible` true, depth 0, eventos `Create`, `Draw`.
- Lote: `decompiled/bolt_annotated` (já existia); `.asm` refeito em `%LOCALAPPDATA%\nykra-tools\bolt_create0.asm`, `bolt_draw0.asm`, `cd770.asm` (fora do Git).
- Constantes e ids (evidência):
  - `random_range`: `xmm0/xmm1` do `.asm` batem com o `.c` (`-1.75/1.75` `1412f5ac6`, `-1.1/1.1` `1412f5b44`, `-0.5/0.5` `1412f5bc2`, `-3/11` `1412f5cf1`, `0.74/0.96` `1412f5d67`); `adr = r*0.901 + 0.01` (`[0x141993910]`, `[0x141985af0]` lidos do `.exe`).
  - **`FUN_1416cd770` = `irandom`, não `round`:** argumento inteiro em ECX (`1412f5ca8`, `MOV ECX,0x64`), sem XMM; soma ±1 e chama `0x1416cdd80`, o mesmo ajudante do `irandom_range` (`cd770.asm`). Corrigi `YYC_HELPERS.md` e a linha errada do `COLLIDE_PORT_NOTES.md`.
  - `Draw_0`: o portão `t mod 5 == 0` usa o divisor 5.0 (`[0x141986860]`, `1412f6c0d`) e o épsilon 1e-5; a tabela em `0x1420c94d8` é `1.0, 4.0, 0.5, 90.0` (o primeiro, 1.0, é o argumento de `gpu_set_blendmode` = `bm_add`; os outros três entram no laço); `0x1420da090` = `gpu_set_blendmode`, `0x1420da150` = `point_distance`, `FUN_1416cdb80` = `point_direction`, `FUN_1416f1550(1.0f)` = `draw_set_alpha(1)`, `FUN_140003e00` = `-=` (`anim_t = 1 - anim`), `FUN_140001fe0` = `*=`, `FUN_1416f8210(..., 0, 0)` = `instance_destroy()`.
- `??` do lifter resolvidos lendo o `.c`: todos os do trecho portado. **Abertos:** o laço `i = 0..3` (statements `0xc-0x18`, `.c:437-1197`) → P55.
- Estrutura do `Draw_0` (lida do `.c`): `colour2/3 == -1 → colour`; `t += 1`; **só quando `t mod 5 == 0`**: `bm_add`, `draw_set_alpha(1)`, `_dist`, `_dir`, `anim_t = 1 - anim`, o laço, `bm_normal`; fora do portão: `anim < 0.01 → instance_destroy()` e `anim *= adr`.
- Desvios: **P55** (laço não portado; `.bss` `0x1421825d0` lido como 0, igual a P54). Registro: `OBJECTS` em `generate_reconstructed_objects.py` e `HAND_WRITTEN` em `generate_object_shells.py` (`oBolt_Colour` continua em `EXTRA`).
- Teste: `test_oorigin_draw.test_bolt_colour_matches_the_yyc` (suíte: 85 testes, só o erro conhecido de `test_save_v1_format`).
- F5 — o usuário deve ver: **nada de novo na tela** (o laço, único trecho que desenha, falta). O `f5.log` deve continuar sem `EXCEPTION`. Efeito colateral a olhar: o jogador (`oPlayer/Draw_0:192`) e os fragmentos (`parGnarcier/Step_0:49`) passam a criar instâncias vivas que se destroem em 12 a 35 quadros (`anim *= adr` até `< 0.01`, `adr` entre 0,68 e 0,88); sem erro de variável não definida e sem o `with(oBolt_Colour)` do `LIGHTING` quebrar. **F5 de 04/12 (usuário, build sem commit): "rodei aqui, parece que tudo bem".** `f5.log`: `anim=0..5` em 71, 5250, 11250, 14251, 16233 e 18383 ms; sem `EXCEPTION`; o único `STUB` é `save_game` (P6, esperado). Não é "aceito" do `oBolt_Colour`: o laço que desenhava faltava (P55).

**Parte 2: o laço `i = 0..3` (statements `0xc-0x18`, `.c:437-1197`) — 04/12/2026 — commit não commitado**
- Leitura do `.c` anotado: `i` é variável de instância (`0x189d3`). Por segmento: par de cores `(_c1, _c2)` = `(colour, 0)`, `(colour2, colour)`, `(colour3, colour2)`, `(0, colour3)` para `i = 0..3`. Pontos: `x/y + lengthdir(dist/4 * k, dir) + lengthdir(10 * b[k] * amp * anim_t, dir + 90)` com `k = i` e `k = min(i + 1, 4)` (índices de `b` e do avanço). Largura: `anim * 10 * ((i + 1) / 5.5) + 0.5`. Chamada: `draw_line_width_colour(x1, y1, x2, y2, w, merge_colour(colour, _c2, 0.5), merge_colour(colour, _c1, 0.5))`.
- Evidência: `0x1420dae00` = `draw_line_width_colour` e `0x1420dac40` = `merge_colour` (`yyc-dat-symbols.json`); a ordem dos 7 argumentos vem dos ponteiros `puStack_4a8..478` (endereços crescentes = argumentos crescentes); os divisores perdidos pelo Ghidra (`FUN_140004520`, `xmm2`) foram lidos do `.asm`: `4.0` (`[0x141982e78]`, 4 chamadas em `1412f7b3a`, `1412f7f5a`, `1412f83a2`, `1412f87e2`) e `5.5` (`[0x1419867d8]`, `1412f8a6d`); `10` é inteiro em R8D (`1412f8a91`); `0.5` do `+ 0.5` é literal do `.c`; os `0.5` das mesclas vêm da tabela `0x1420c94f8` (inferido: terceiro slot `1.0/4.0/0.5/90.0`).
- Desvio: os `lengthdir_*` voltam como `float` no YYC e aqui são `double` (diferença de ~1e-7 px).
- Teste: `test_bolt_colour_matches_the_yyc` (estendido).
- F5 — o usuário deve ver: raios finos coloridos (aditivos), em zigue-zague, do ponto de spawn até `(xd, yd)`, piscando a cada 5 quadros, mais grossos perto da ponta (`i = 3`); durante `anim 3/4` da cutscene, entre o arco e o chão; as cores vão do `colour` ao preto nas pontas. O jogador (`oPlayer/Draw_0:192`) também ganha raios verde-azulados quando usa o poder correspondente; os fragmentos (`parGnarcier`) raios amarelos. **F5 de 04/12 (usuário, build sem commit): "pareceu tudo perfeito, vi o que você falou, ficou ótimo".** `f5.log` sem `EXCEPTION`; só `STUB save_game` (P6, esperado); `anim=0..5` completos. Provado: `oBolt_Colour` `Create_0` e `Draw_0` inteiros (os raios do `oOrigin`; jogador e fragmentos não foram citados pelo usuário).

### oOrigin/Draw_0 bloco 2 meio, parte 2 (`anim == 5`, statements 0x46-0x53) — 04/12/2026 — commit não commitado
- Fontes: `oorigin_annotated/gml_Object_oOrigin_Draw_0.c:2529-3209` + `F:\temp\oorigin_draw0.asm` (18 chamadas `random*`/`choose` entre `140a0b303` e `140a0d3ba`, extraídas pelo runner).
- Porte (só em `anim == 5`): `draw_primitive_begin(pr_trianglestrip)`; 4 `draw_vertex_colour`: `(x, y-60-80·t5)` e `(x, y-60+80·t5)` com brilho 8, `(x ± 160·(1-t5)², y-60)` com brilho 160, matiz `random(255)`, saturação 255, alfa 1; `repeat(choose(2, 3))` de `create_spark(x, y-60, depth+choose(-1,1), random(360), sqr(random(3))*choose(-1,1), sqr(random(1)*7)*choose(-1,1), hsv(random(255),255,255) ×2, mean(mean(random_range(0.85,0.999)*0.99, 1, 1), 1), sqr((random(1)+0.5)*2)/2)`; `draw_primitive_end()`; `oExplode_small` em `(x+random_range(-1,1), y-60+random_range(-8,8))`, `depth-1`, `image_blend = hsv(random(255),255,160)`.
- Ids e constantes: `da570` = `draw_primitive_begin`, `da580` = `draw_vertex_colour`, `da5a0` = `draw_primitive_end`, `da710` = `make_colour_hsv`, `da0c0` = `mean`, `d9ff0` = `sqr`, `da400` = `instance_create_depth` (`yyc-dat-symbols.json`); `FUN_140104a60` = `gml_Script_create_spark` (`yyc-function-table.json`); `0x1420bc010` = 5, `bc020` = 8, `bc030` = 2, `bc040` = 3, `bc050` = -1, `bbf30` = 1, `bbfa0` = 255, `bbfb0` = 160, `bbff0` = 604 (lidos do `.exe`); lidos do asm: `random(255)` ×5, `random(3)`, `random(1)·7`, `random(360)`, `random_range(0.85, 0.999)` (0.85 = dword baixo `0x33333333` do `.c`), `(random(1) + 0.5)` dobrado, `random_range(-1, 1)` e `(-8, 8)` do `oExplode_small`.
- Desvio: **P56** (`create_spark` é stub, P27: as faíscas não aparecem).
- Teste: `test_oorigin_draw.test_origin_anim5_block_matches_the_yyc`; a contagem de `make_colour_hsv(random(255), 255, 160)` do teste do bloco 1 subiu de 8 para 11.
- **Atualização (04/12, depois do commit `385ae39`): `create_spark` e `oFx_Spark` foram portados (ver o bloco "create_spark / oFx_Spark" abaixo, P57), então as faíscas desta parte deixam de ser invisíveis e `STUB create_spark` sai do log.**
- F5 — o usuário deve ver, em `anim == 5` (~18 s no log anterior, o final da carga): um losango/estrela colorido (matiz muda a cada quadro) em torno do arco, `y-60`, que encolhe de largura conforme `anim_t5` cai (0.89 por quadro), e uma `oExplode_small` por quadro em volta do centro. Log: `STUB create_spark` uma vez. Resultado: pendente.

### oOrigin/Draw_73 — 04/12/2026 — commit não commitado
- Fontes: raiz **não** · YYC `gml_Object_oOrigin_Draw_73` @ `0x140a35bc0` (`oorigin_annotated`, 453 linhas, já decompilado) · metadado: evento `Draw` 73 do `oOrigin`.
- Achado: **é o `Draw_73` que leva `anim` de 5 a 6** (`.c:245-267`, statements 5-7). Por isso o bloco `anim == 5` do `Draw_0` rodava para sempre.
- Porte: (a) `fade_out` falso e `fade < 1`: `fade = reach(fade, 1, (1 - fade) / 9)` e `draw_rectangle_view(16777215, 1 - fade)` (a cobertura branca some depois da cena); (b) `fade_out` verdadeiro: `anim_t5 < 0.1 → fade *= 0.96`, `draw_rectangle_view(16777215, 1 - fade)`, e com `fade - 0.01 < 0`: `fade_out = 0; anim = 6; start = 0`; (c) `in_fade > 0`: duas coberturas brancas, `min(in_fade, 1)` e `min(in_fade / pi, 1)`, `in_fade *= 0.987654`, e com `in_fade < 0.999` e `sound_choir == 0`, `play_sound(sndKeu_Arrives, 10, 0, 1, 1, 1)` e `sound_choir = 1`.
- Ids e constantes (`.exe`): `0x1420bc110` = 16777215, `bc120` = 1, `bc130` = 475 (`sndKeu_Arrives`), `bc140` = 10, `0x141987d40` = 9, `0x141986e28` = pi, `0x141985af0` = 0.01; `FUN_14003b450` = `reach`, `FUN_14003ee60` = `draw_rectangle_view`, `FUN_1400d2410` = `play_sound` (tabela de funções); a ordem de `play_sound` (id, prioridade, loops, pitch, ganho, tempo) vem do script do projeto. `.bss` `0x142180f48` lido como 0 (loops).
- Assets: `sndKeu_Arrives` (475, UTMT; `data.win` SHA-256 igual antes e depois). O evento 73 entrou à mão no `oOrigin.yy` (objeto em `HAND_WRITTEN`).
- Desvio: nenhum novo (o `.bss` é o mesmo critério do P55).
- Teste: `test_oorigin_draw.test_origin_draw_73_matches_the_yyc`.
- F5 — o usuário deve ver: **(1) logo ao entrar**, uma cobertura branca que some em ~2 s e o coral de `sndKeu_Arrives` tocando uma vez (`in_fade` começa em 1 por causa do `game_start = 1` do P51); **(2) no `anim == 5`**, depois de ~20 quadros a tela vai ficando branca (`fade *= 0.96`) e, ao passar de ~110 quadros, as faíscas e explosões **param** (`anim = 6`, o log mostra `anim=6`); **(3) depois** a tela volta do branco e a cena fica sem mais nada (o `Draw_0` do `anim == 6`, statements `0x64-0xd4`, ainda não existe). **F5 de 04/12 (usuário, build sem commit): "parece que funcionou tudo isso aí, testei aqui, ficou muito bom… os efeitos pararam depois e ficou fantástico… validado, pode commitar".** Observação do usuário: **a câmera não segue mais o jogador, nem depois da animação** (esperado neste estado, ver abaixo; nada estranho além disso). Provado: `oOrigin/Draw_73` inteiro, `anim` 5 → 6, o fim das faíscas e explosões.
- **Câmera parada (hipótese, sem prova):** o `Step_1` do `oOrigin` só põe `oCamera.x/y = x/y - 60` com `start == 1`, e o `Draw_73` agora grava `start = 0`. Quem devolve a câmera ao jogador deve ser o fim do `Draw_0` (statements `0x96-0x9e`: `oPlayer.control`, `anim = 0`, `start = 0`, `oControl.game_start = 0`) ou a retirada do P51 (`game_start = 1`). Ainda não li o `oCamera` para ver o que ele testa.

### create_spark / oFx_Spark (606) — 04/12/2026 — commit `43187cf`
- Fontes: raiz **não** · YYC `gml_Script_create_spark` @ `0x140104a60` (já decompilado, `player_annotated`, 291 linhas), `oFx_Spark` `Create_0` @ `0x14131a150` e `Draw_0` @ `0x14131ad90` (lote novo `spark_annotated`, 244 + 761 linhas, 2 decompiladas, 0 falhas; `PreCreate_0` ignorado) · metadado Index 606, pai `parFX`, sem sprite, `Visible` true, eventos `Create`, `Draw`, `PreCreate`.
- `create_spark(x, y, depth, direction, speed, dir, colour1, colour2, decrease, thickness)`: cria `oFx_Spark` (606, `0x1420b3230`) e grava `direction`, `speed`, `dir`, `colour1`, `colour2`, `decrease`, `thickness` nessa ordem; argumento ausente vale 0; **não devolve valor** (o YYC deixa o retorno `undefined`; nenhum chamador usa o retorno). Entrou em `HAND_SCRIPTS` e saiu de `STUBS`.
- `Create_0`: `px = xprevious; py = yprevious`, o histórico `ppx..pppppy` começa todo em `px/py`, `decrease = 0.9`, `thickness = 2`.
- `Draw_0`: `bm_add` (`0x1420c96a8` = 1.0), `draw_set_colour(colour2)`, 4 `draw_line_width` entre os pontos do histórico, `draw_set_colour(colour1)`, o último de `(px, py)` a `(x, y)`, largura `sqrt(min(abs(speed), 1)) / 2 * thickness`, `bm_normal` (`.bss` `0x142182640` lido como 0); depois o histórico anda um passo (`pppppx = ppppx` ... `ppx = px`), `px/py = xprevious/yprevious`, `direction += dir`, `dir *= 0.9`, `speed *= decrease`, e `speed < 0.01` destrói.
- Ids (evidência): `d9fe0` = `sqrt`, `dad40` = `draw_line_width`, `d5c98/d5ca8` = `xprevious/yprevious`, `d5a98/d5aa8` = `speed/direction` (`yyc-dat-symbols.json`); `FUN_1416cd450` = `abs` (`ANDPS 0x7fffffff`, `cd450.asm`), `func_0x0001416f15a0` = `draw_set_colour` (grava os 24 bits do dword `0x1420f6e10`); `FUN_140004520(…, 2.0)` = `/ 2` (literal do `.c`). Registrados em `YYC_HELPERS.md`.
- Desvio: **P57** (só o `.bss` como 0 e o `abs` por `float`). Testes: `test_oorigin_draw.test_create_spark_and_fx_spark_match_the_yyc`; `test_phase3_player` e `test_visual_fixes` deixaram de tratar `create_spark` como stub. Suíte: 87 testes, só o erro conhecido.
- F5 — o usuário deve ver: no `anim == 5` do `oOrigin`, 2-3 faíscas por quadro saindo de `(x, y-60)`: linhas finas curtas e aditivas, em duas cores (`colour1` na ponta, `colour2` atrás), que se arrastam e somem em poucos quadros. O jogador (ataques com `create_spark` em `oPlayer/Draw_73`) e os fragmentos (`parGnarcier/Step_0`) também passam a soltar faíscas. Log sem `STUB create_spark` e sem `EXCEPTION`. **F5 de 04/12 (usuário, build sem commit): "eu vi tudo aqui, tem efeitos novos, faíscas saindo e mais explosões ali no meio, porém eles continuam mesmo depois da sequência de animação, animados infinitamente".** Provado: as faíscas (`create_spark`/`oFx_Spark`) e as explosões do bloco `anim == 5` aparecem. **Continuam para sempre porque nada portado leva `anim` de 5 a 6** (`Alarm_0..3`, `Step_1` e `Draw_0` só gravam 1..5; o `anim == 6` do `.c:3278` abre o statement `0x64`, ainda não portado). Não é um defeito deste bloco; fecha com o item seguinte (`Draw_0` `0x64-0xd4` e `Draw_73`). Não é "aceito" do `oOrigin`.

### oOrigin — câmera depois de `anim = 6` (item 7, pendência 1) — 04/12/2026 — diagnóstico, log P52b sem commit
- Fontes: `oCamera/Step_2.gml` (raiz), `oOrigin/Step_1.c:409-569`, `Draw_73.c:245-267`, `Draw_0.c:4300-4540`.
- F5 (usuário, build sem commit, log P52b): "o player se mexe sim, como antes, não teve nenhuma mudança… a câmera fica parada, mas ela se mexe um pouquinho sim seguindo o player".
- `f5.log` (`oOrigin cam:`): `follow = oPlayer`, `mode = 3`, `START_GAME = 0`, jogador com `control = 1`, `UI_OPEN = 0`, andando; `oCamera.xx/yy` seguem o jogador (360 → 600); `oCamera.x/y` e a vista ficam em `360,116` / `200,26`; **`start = 1` o tempo todo, mesmo depois do `Draw_73` gravar `start = 0`**.
- Causa (lida no código): o `Draw_73` grava `start = 0`, mas `game_start` continua 1 até o `Alarm_0`. No quadro seguinte o `Step_1` (`.c:292-408`: `game_start == 1 && start == 0 && mode == 3`) volta a `start = 1` e rearma `alarm[0] = 300`. O bloco `anim == 6` do `Step_1` (`.c:409-569`) prende `oCamera.x/y` e a vista em `(x, y-60)` do arco. O movimento pequeno é o `Step_2` (fim do quadro) puxando a vista 1/8 em direção ao `xx/yy` do jogador.
- Conclusão: **comportamento esperado nesta etapa, não defeito do port.** Quem solta a câmera é o fim do `Draw_0` (`0x96-0x9e`: `start = 0`, `game_start = 0`, `control`, `UI_OPEN`), que só roda com `anim == 6` e ainda não está portado. Nada foi mudado no código além do log P52b. Pendência 1 fecha com o item 2.

### oOrigin/Draw_0 `anim == 6`, bloco A (item 7, pendência 2) — 04/12/2026 — commit não commitado
- Fontes: raiz não (o `oOrigin` não existe na raiz) · YYC `gml_Object_oOrigin_Draw_0` (`.c:3281-4013`) · eventos no metadado: Create, Alarm_0..3, Step_1, Draw_0, Draw_73.
- Lote: `decompiled/oorigin_annotated` (já existia).
- Constantes e ids (evidência): `0x1420bbf30` = 1, `bbfa0` = 255, `bbfb0` = 160, `bbfd0` = 7, `bc010` = 5, `bc020` = 8, `bc0e0` = 6 (leitura do `.exe`); `da090` = `gpu_set_blendmode`, `d9ff0` = `sqr`, `d9fe0` = `sqrt`, `da710` = `make_colour_hsv`, `da0c0` = `mean`, `da230` = `round` (`yyc-dat-symbols.json`); sprite `0x119` = 281 = `sPlayer_float` (`sprites-metadata.json`); `FUN_140105ef0` = `gml_Script_create_flashline` (`yyc-function-table.json`); `FUN_1416cda40` = `min`, `FUN_1416cd660` = `choose` (`YYC_HELPERS.md`). `random(255)` (linhas asm 6209, 6613, 8726), `random_range(0.95, 0.995)` (8764), `random(360)` (8826).
- Portado: `0x64` blend aditivo; `0x65` e `0x66` dois `draw_polygon` com `anim_end`/`anim_end2`; `0x67` blend normal; `0x69` `draw_set_alpha(1)`; `0x6a` `anim_fall` cresce quando `anim_end2 < 0.01`; `0x6b` teste `anim_fall <= 44`; `0xb2` `draw_sprite(sPlayer_float, ...)`; `0xb3-0xb6` laço de `create_flashline` (stub).
- `??` abertos: nenhum. Desvios / atalhos: P58 (o `else` `0x6c-0x95` não portado, `create_flashline` stub, `.bss` como 0).
- Teste: `test_oorigin_draw.test_origin_anim6_block_a_matches_the_yyc`.
- F5 — o usuário deve ver: com `anim == 6` (depois da cena, quando a tela volta), o `sPlayer_float` (jogador flutuando, quadros mudando) no centro do arco, em `(x, y-60)`. **Os dois polígonos e as linhas não aparecem ainda:** `anim_end = 1` e `anim_end2 = 1` desde o `Create_0` (alpha = 0) e nada portado os altera (isso é do `else` do `0x6b`, `0x6c-0x95`). Log: uma linha `STUB create_flashline` pode aparecer; sem `EXCEPTION`. **F5 de 04/12 (usuário, build sem commit): "pareceu tudo certinho… apareceu o jogador no centro do arco sim… pareceu tudo ok".** `f5.log`: 0 `EXCEPTION`, uma linha `STUB create_flashline: effect (stage 2)` aos 20449 ms (esperado, P27). Não é "aceito" do `oOrigin` inteiro.

### oOrigin/Draw_0 `anim == 6`, bloco C (statements `0xbb-0xc9`, item 7) — 04/12/2026 — commit não commitado
- Fontes: YYC `gml_Object_oOrigin_Draw_0` (`.c:4591-5255`); raiz não existe para o `oOrigin`.
- Achado que reordena o trabalho: **só este bloco altera `anim_end` (`0xc2`, `*= 0.976`) e `anim_end2` (`0xc3`, `*= 0.9` com o som `snd_spawn` em `>= 15.025` s)**. Sem ele, os polígonos do bloco A ficam invisíveis (alpha 0) e `anim_fall` nunca passa de 0, então o `else` do `0x6b` (pouso, `end_hit`, `getupan`) nunca roda.
- Ids e constantes (evidência): `da700` = `gpu_set_fog` (4 args: 1, `0x1420bc0f0` = 16777215, 1, 1; depois `0xc4` com os 4 `.bss` = 0), `dacd0` = `audio_sound_get_track_position`, `FUN_1416b84f0` = `draw_sprite_ext` (args: spr, sub, x, y, xscale, yscale, rot, col, alpha; xscale/yscale = `0x3f800000`), sprite `0x119` = `sPlayer_float`. Limites do `random_range` perdidos, lidos do `.asm` pelo runner (linhas de `oorigin_draw0.asm`): -0.5/0.5 (9164, 9195), -3/3 e -4/4 (9336, 9372, 9528, 9564), -3/3 e -7/7 (9855, 9891, 10073, 10109); `random(255)` 9808 e 10026. Ordem dos `random` como no YYC (y antes de x).
- Desvios / atalhos: P58 (a leitura linear do `.asm` não traçou os saltos; `gpu_set_fog` final e `bm_normal` usam o `.bss` como 0).
- Teste: `test_oorigin_draw.test_origin_anim6_block_c_matches_the_yyc`.
- F5 — o usuário deve ver: no `anim == 6`, o jogador flutuando no arco com contorno branco aditivo e tremida (4 desenhos brancos + 2 coloridos), os dois polígonos fechando (`anim_end` cai de 1 a 0 em ~200 quadros). Depois que o som `snd_spawn` passa de 15,025 s, `anim_end2` cai e o jogador começa a **cair** (`anim_fall` cresce; sprite desce até `y-16`). Ao passar de 44 o `else` ainda não portado só escreve uma linha `oOrigin_anim6_else` no log: **a cena para ali**. **F5 de 04/12 (usuário, build sem commit): "pareceu tudo perfeito como você mencionou".** `f5.log`: 0 `EXCEPTION`; a linha `oOrigin_anim6_else` aparece aos 27923 ms, ou seja, `anim_fall` passou de 44 cerca de 7,5 s depois de `anim = 6` e a cena parou ali, como previsto. Não é "aceito" do `oOrigin` inteiro.
