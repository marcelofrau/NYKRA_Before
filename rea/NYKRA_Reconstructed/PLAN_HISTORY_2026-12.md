# NYKRA: Before — Histórico do plano (dezembro de 2026)

Seções retiradas do `MASTER_RECONSTRUCTION_PLAN.md` na revisão de 04/12/2026 para deixar o plano curto. O texto está como estava, sem edição. O estado atual, a fila e as regras estão no plano; os relatórios de cada port estão no `PORT_LOG.md`.

## A. Antigo §0, §0.1–§0.4 (estado de 24/11 e revisão de 24/11)

## 0. Onde estamos (24/11/2026)

O trabalho está na branch `reconstruction-attempt-pickle`. O projeto é `GameMakerProject/NYKRA_VerticalSlice.yyp`, na GameMaker **LTS 2026** (IDE `2026.1.0.27`, runtime `2026.1.0.28`), com build Windows VM e teste pelo usuário com F5.

| Fase / marco | Estado | Evidência |
|---|---|---|
| 1 — Formatos e núcleo nativo | ✅ | `validate_formats.py`: 183 níveis, 6 templates, 27 saves, 29 DATA |
| 2 — Bugs prioritários | ✅ relatório | `PHASE2_PRIORITY_BUGS.md` |
| 3.0–3.2c — ambiente, tiles, `map_load`, sprites | ✅ aceitos em 19/11 | `PLAN_HISTORY_2026-11.md` |
| **3.3 — os três níveis do início (`rmMal_Origin`, `rmMal_1`, `rmMal_o1`) iguais ao original** | 🟨 em andamento | §0.1–§0.3 |
| 3.4 — Save V1 | ⬜ | começa por **investigar por que o save original falhava** (§2, passo 0); só o codec Python de referência existe |
| 4 — Resto do jogo | ⬜ | §3 |

Hoje o projeto tem 76 objetos (31 com eventos; os outros são cascas), 76 sprites, 99 sons, 43 scripts e 3 níveis em `datafiles`. Para conferir: `Tools/list_level_objects.py`.

### 0.1 Validado no F5 pelo usuário

| O quê | Quando | Commit |
|---|---|---|
| Jogador anda, pula e colide com tiles; sons, passos, poeira `oFx`, curva do salto (`easing` 14), notas legíveis, grama que balança | 19/11 | branch `reconstruction-attempt-1` até `113393e` |
| Animação da porta `oMal_Door_Flat`, fade de transição, céu em gradiente, clamp do `oVIEW_CONSTRICT` | 22/11 | `af83551` |
| Parallax do céu de Maldis (`sMal_bg1..4`) | 22/11 | `2e7e75c` |
| Fios, diodo, timer e porta pesada `oDoor_chunky` (abre, fecha, reabre pela placa) | 23/11 | `90f6a2a` |
| `LIGHTING` original: a sala leste (`rmMal_o1`) ficou igual ao build original | 24/11 | `bb053de` |
| Sol de Maldis no exterior (`parSun_Glow`/`oSun_Mal`) e lâmpadas da sala oeste (`oLight_Glow`) | 24/11 | `bb053de` |

### 0.2 Escrito, mas sem F5 depois da última mudança, ou com desvio conhecido

- `b2ad246`: o alinhamento de `oDoor_chunky` e dos fios ao YYC (subida de 34 px, `reach`, sons `sndDoor_stonebig*`) veio **depois** do F5 de `90f6a2a`. Conferir no próximo F5.
- `oOrigin` foi portado em parte (`Create_0`, `Alarm_0..3`, `Step_1`, um `draw_sprite_ext` do `Draw_0`). Falta o resto do `Draw_0` (210 KB) e o `Draw_73` (P21).
- A música e a ambiência (`sndAmb_windbirds`, bloco `MUSIC` do `oControl/Step_1`) estão em `9d96478`.
- Desvios a desfazer:
  - P39: snap de câmera enxertado;
  - P40: `oFade_in` inventado, com depth 1000;
  - P41: os filhos `oGlow_Beam_*` imitados no pai;
  - P24: bloqueio local da porta pesada no lugar do `COLLIDE`.

### 0.3 Aceite do marco 3.3

O usuário compara lado a lado com o build original e confirma que, nos três níveis:
1. tudo o que aparece ou age no original aparece e age igual;
2. nenhum objeto `absent` ou `SHELL` em `list_level_objects.py` desenha ou age no original;
3. as transições pelas portas funcionam nos dois sentidos;
4. toda linha P da §7 marcada "3.3" está resolvida ou foi aceita explicitamente pelo usuário.

Só então começa o 3.4.

### 0.4 Revisão de 24/11/2026 (sessões de 22–23/11 por outros agentes)

- **A iluminação foi pelo caminho errado (P38).** O `LIGHTING` original do autor está na raiz do repositório (`LIGHTING/Draw_73.gml`, ~800 linhas). Mesmo assim, `GameMakerProject/objects/LIGHTING/Draw_73.gml` foi escrito do zero, "ajustado a olho" contra screenshots, com uma segunda surface de bloom quente que o original não tem. As provas de que o arquivo da raiz é o que foi compilado:
  - a sequência de chamadas que `decompiled/lighting_draw/README.md` leu no assembly bate linha a linha com o original (`draw_clear_alpha`, `draw_ellipse_color`, `gpu_set_blendmode`, `draw_ellipse_color`, `gpu_set_blendmode`, `draw_clear_alpha` e o `draw_rectangle_color` do bloco `oKS_arthek_train1`);
  - o primeiro `instance_number(0x68)` é o `oLIGHTING_moonglow` (índice 104, `objects-metadata.json`), primeira linha do original; o README dizia "glow-beam";
  - os "dois `surface_exists`" são o `if !surface_exists` seguido de `if surface_exists`, e não duas surfaces;
  - o tom quente perto do jogador vem dos seis `draw_circle_colour` laranja em volta do `oPlayer`, compostos por multiplicação. `gpu_set_blendmode_ext(bm_zero, bm_subtract)`: o fator 3 é `bm_src_colour`. Não existe bloom aditivo.
  - O "aceito no F5 de 22/11" valeu só para a primeira versão provisória; as versões de 23/11 (`0a7165a`, `3c94fff`, `f3a7020`) só ajustaram tons.
  - O `parGlow_Beam` do original desenha um `pr_trianglestrip` de 6 vértices com o centro branco; a troca para três triângulos separados também foi invenção.
- **Correção (feita em 24/11, `bb053de`; sala leste validada no F5):** `Tools/generate_lighting.py` copia os eventos originais de `LIGHTING` como fizemos com `oPlayer`/`oCamera`/`parNote`. O original nomeia 87 objetos e uma dúzia de sprites e scripts (`iiem_shake`, `lerp_bounce`) que o projeto não tem, e um nome ausente não compila. Por isso o gerador deve comentar os blocos `instance_number(X)`/`with(X)` cujo asset ainda não existe. Isso é equivalente em comportamento, porque sem o asset não há instância, e o bloco volta a valer quando o objeto entrar. Não é preciso descompilar nada.
- **Ambiente externo (`rmMal_Origin`):** esse nível não tem `LIGHTING`, então a diferença lá vem de outro lugar.
  - O suspeito principal é o `oOrigin/Draw_0` (204 KB decompilado, 5.535 linhas), do qual só foi portada uma chamada `draw_sprite_ext`.
  - `oOrigin/Draw_73` (448 linhas) também não foi portado.
  - O céu (`oControl/Draw_72`) confere com o original.
- **F5 de 24/11 após a cópia do original:** a sala leste (`rmMal_o1`) ficou como no original. A sala oeste (`rmMal_1`) e o exterior continuam errados, por falta de objetos, não por causa do `LIGHTING`:
  - **`rmMal_1`:**
    - faltam `oLight_Glow` ×2 (fonte de luz; o bloco dele no `LIGHTING` fica comentado enquanto o objeto não existe);
    - faltam `oGnarcier_s` ×4, `oGnarcier_m` ×2 e `oGnarcier_b` (os fragmentos vermelhos; pai `parGnarcier`, que também acende no `LIGHTING`);
    - `oBook` é só casca;
    - faltam `oDlg_Mal1`/`oDlg_Mal2` (falas; `parDialogue` tem original na raiz) e `oMUSIC_VOL_HALF`.
  - **Exterior:** o `_SET_SCENE` cria `oSun_Mal` (pai `parSun_Glow`, com `Draw_0` no YYC em `0x140ee4590`), que hoje é só casca, ou seja, falta o brilho do sol. Também faltam o `oOrigin/Draw_0` e o `Draw_73`.
  - Lote `rmmal1_sun` decompilado em 24/11 (35 funções, 0 falhas; Ghidra 12.2 via scoop).
- **Portados em 24/11 do `.c` anotado, aguardando F5:**
  - `parSun_Glow` (`Create_0`, `Draw_0`) e `oSun_Mal` (`Create_0`: `event_inherited()` e `col = rgb(64,32,16)`), que formam o brilho do sol no exterior. Ele conta as células vazias dos 6 layers de tile em volta do ponto do sol, suaviza com `reach_tween` e desenha duas elipses aditivas, um tingimento multiplicativo da view inteira (`bm_dest_colour, bm_zero`), um círculo e uma elipse larga.
  - `oLight_Glow` (`Draw_0`): círculo aditivo `rgb(56,36,21)` de raio `33 + lengthdir_x(0.5, ...)`. A volta dele reativou o bloco `with(oLight_Glow)` do `LIGHTING`.
  - Testes: `test_visual_fixes.test_sun_and_lamp_glows_match_the_yyc`.
- **Próximos do `rmMal_1`:** já estão decompilados em `rmmal1_sun`.
  - **`parGnarcier`:** `Create` 16 KB, `Alarm_0` 21 KB, `Step_0` 65 KB; `Draw_0`/`Draw_72` vazios. Os filhos `oGnarcier_s/m/b` só fazem `event_inherited()` e `sides = 3/4/5`. Precisa dos sprites `sGnar_s/m/b`.
  - **`oBook`:** `Create`, `Alarm_0`, `Draw_0`, `Draw_73` e o `oBook_UI` (cujo `Draw_73` tem 156 KB, um sistema próprio). Sprite `sBook`.
  - **`oDlg_Mal1/2`:** só `Create`; o `parDialogue` tem original na raiz e deve ser copiado por gerador.
  - **`oMUSIC_VOL_HALF`:** o `Create` é vazio, então é um marcador. Uma casca basta (`generate_object_shells.py rmMal_Origin rmMal_1 rmMal_o1`).
- **A conferir (P41):** `oGlow_Beam_L`/`oGlow_Beam_S` têm `Create_0` próprio no YYC, mas estão como cascas. O `parGlow_Beam/Create_0` imita os filhos com `object_index ==`. Decompilar os dois `Create` e portar cada um no filho, com `event_inherited()` se o YYC chamar `FUN_141706ee0`.
- **Outros desvios achados:**
  - `oFade_in` foi inventado e ficou com depth `1000` (P40);
  - há um snap de câmera enxertado no original (P39);
  - `LIGHTING` e `parGlow_Beam` não estavam em `HAND_WRITTEN` (uma rodada do gerador de cascas os apagaria). Corrigido.
- **Regras para os agentes:** estão em `AGENTS.md` ("Reconstruction rules"), que o `CLAUDE.md` inclui.
- **O resto da revisão:**
  - Os fios e o `oDoor_chunky` acabaram alinhados ao YYC (`b2ad246`), depois de várias idas e vindas: lerp/reach, 44/34/80 px.
  - O valor 44 px "por olho" foi descartado em favor do 34 do YYC. Está certo.
  - Lição para os próximos agentes: **antes de reconstruir um objeto, procurar o GML original na raiz** (`oControl`, `oPlayer`, `oCamera`, `oEo`, `parDialogue`, `parNote`, `LIGHTING`, `scripts`); ajuste "a olho" só com linha `shortcut:` e registro em §7.


## B. Antiga §0.7 (fila de trabalho até 04/12, com o histórico dos itens 1–8)

### 0.7 Fila de trabalho (em ordem; um item por vez, com F5 entre eles)

Cada item diz onde estão as fontes. Os `.c` do `rmMal_1` **já estão** em `decompiled/rmmal1_sun_annotated/` (lote de 24/11).

1. **Fragmentos vermelhos (`parGnarcier` + `oGnarcier_s/m/b`, `rmMal_1`):** 🟨 **portados em `fba9e52`; em 26/11 o `Step_0` foi corrigido** (12× `random(0)` e `random_range` com mínimos errados: o Ghidra perde o argumento de `xmm0`; ver `PORT_LOG.md` e `YYC_HELPERS.md`). F5 de 26/11: fragmentos com brilho e ruído, colisão e rebote ok (usuário). **A explosão (`anim == 0`) não foi testada:** nada portado a dispara (provavelmente o ataque Telarod) e `create_flashline`/`create_spark`/`create_poly` são stubs (P27). O mesmo erro existe no `oOrigin/Draw_0.c` (item 7).
   - YYC:
     - `parGnarcier`: `Create_0` 16 KB, `Alarm_0` 21 KB, `Step_0` 65 KB; `Draw_0` e `Draw_72` são vazios.
     - Os filhos têm `Create_0` = `event_inherited(); sides = 3/4/5;`.
   - Sprites: `sGnar_s`, `sGnar_m`, `sGnar_b` (UTMT, `ExportSpritesRestored.csx`).
   - O `oPlayer/Collision_parGnarcier` (original) e o bloco `with(parGnarcier)` do `LIGHTING` passam a valer.
   - ⚠ **Não crie cascas dos `oGnarcier_*` antes do port:** o bloco do `LIGHTING` lê `f_`, `f__`, `r__` e `anim` das instâncias, e numa casca isso é erro de variável não definida.
   - Aceite: os fragmentos aparecem, brilham e reagem como no original.
2. ✅ **`oMUSIC_VOL_HALF`** (26/11, `b2cce24`): ninguém portado o consulta e o `oControl` original não o usa; ficou como casca (junto com `oDlg_Mal1/2`). Texto original: o `Create_0` é vazio, então é só um marcador. Antes de criar a casca, ache quem o consulta com `rg -n "oMUSIC_VOL_HALF" rea/NYKRA_Reconstructed/NativeAnalysis/decompiled oControl` e confira se esse código já está portado.
3. ✅ **P41, feixes de luz (F5 de 26/11 sobre `715adeb`: "feixes bonitos, tudo ok", usuário; os `.c` já existiam em `lighting_glows_annotated`; filhos sem `event_inherited`, deslocamento 13.5 / 8.5 lidos do `.exe`, pai 2).** Texto original: decompile `gml_Object_oGlow_Beam_L_Create_0` e `gml_Object_oGlow_Beam_S_Create_0`, porte cada um no próprio filho e tire o `object_index ==` do pai. Aceite: os feixes iguais aos de hoje (que já batem com o original).
4. ✅ **P40, `oFade_in` (F5 de 26/11 sobre `715adeb`: fade ok, câmera chega sozinha, sem erro de variável no log; usuário):** os três eventos vêm do YYC (`decompiled/fade_in_annotated`) e o `map_load` voltou a `-1011`. **Achado importante:** o `Create_0` e o `Alarm_0` originais também **centram a câmera** (`oCamera.x/y/xx/yy = mean(.., mw*8 / mh*8)`, `camera_set_view_pos`, `oCamera.alarm[0] = 1`); era isso que faltava na chegada, ou seja, a causa provável do P39. **No F5, olhe a câmera na chegada**; se estiver certa, o item 8 vira "remover o enxerto de câmera do `oPlayer/Step_1`". Texto original: decompile `Create_0` (`0x14087d320`), `Alarm_0` (`0x14087f960`) e `Draw_73` (`0x140881b00`), porte-os e volte o `map_load` para `instance_create_depth(10, 10, -1011, oFade_in)`. Aceite: o fade de porta igual ao original, sem tela preta presa.
5. ✅ **Livro (`oBook` + `oBook_UI`, `rmMal_1`): escopo escolhido pelo usuário em 26/11 = o livro inteiro, com leitura. Feito em 27/11: 5a, 5b e 5c validados pelo usuário no F5 (último commit `c5a4971`, `Draw_73` completo, B1-B12). Pendência herdada: `oControls_bag` ainda é uma casca (P45), o `open_book`/`Draw_73` o criam quando o jogador tem no máximo 1 livro; portá-lo é um item à parte.**
   - **Levantamento (26/11):**
     - nenhum dos 2 objetos chama script do jogo, só builtins;
     - `map_load` já grava `book` e `book_text` (u8);
     - `oPlayer` (original) já guarda `books` e `book_desc` (lidos do ini `BOOKS` no `Other_12`) e chama `open_book` (stub);
     - o disparo vive no `oControl` original: ele cria `BOOK_input` (objeto 667, ainda sem `.c`); o `oControl` do projeto é provisório.
   - **`.c` em `rmmal1_sun_annotated`:**
     - `oBook`: Create 232, Alarm_0 184, Draw_0 790, Draw_73 545 linhas;
     - `oBook_UI`: Create 434, Alarm_0 302, Destroy 198, Draw_73 4.414 linhas (156 KB), com `sPages` criado em runtime, `draw_sprite_pos`, `FONT_MAIN` e buffers de texto.
   - **Etapas** (cada uma com teste e F5 quando houver o que ver):
     - **5a** `oBook` no mundo (aparece e reage igual ao original);
     - **5b** decompilar `BOOK_input` e `open_book`;
     - **5c** `oBook_UI` por blocos do `Draw_73`;
     - **5d** ligar o disparo (hoje o `oControl` é provisório) e o texto (`book_text`).
   - **Achados da 5a (26/11, leitura do `Create_0`, `Alarm_0` e `Draw_0`; nada portado ainda):**
     - `Create_0`: `anim = anim1 = anim2 = book_text = book = on = 0`, `depth = 10`, `alarm[0] = 2`.
     - `Alarm_0`: `FUN_140112250` = `gml_Script_open_book`, chamado como `open_book(book_text, <DAT_142182be8>)` (`.bss`, provavelmente 0 = "não é do inventário"). Falta entender por que o `Create_0` arma esse alarme em toda instância; ler o `open_book` completo (`decompiled/player_lifted2/gml_Script_open_book.gml.txt`: destrói e recria o `oBook_UI` em `(CMX, CMY, -100)`, lê o ini `BOOKS` e preenche `txt`, `name`, `book_id`, `is_inv`) antes de decidir.
     - `Draw_0` é a **mesma máquina de estados do `parNote/Draw_0`** (original na raiz): `on==0` com `player_interact(x,y,17,0,0)` / `(17,1,1)`, `anim = reach_tween(anim,1,7)`, `anim1 = max(anim1*0.5-0.001, 0)`; `on==1` com `reach_tween(anim1,2,10.5)` e `player_interact(x,y,32,1,0)`; `on==2` com `reach_tween(anim1,0,5.25)`. No `oBook`, o `on==1` ainda faz `ds_list_insert(oPlayer.books, 0, book_text)` e `instance_destroy` (verificar a ordem no `.c`). Desenha `draw_sprite(sprite_index?, book, ...)` (`FUN_1416b8480(self, 0x193, book, ...)`: sprite 403 por índice) e um brilho aditivo com `c_ink`. `FUN_1400d7df0` = `player_interact`, já existe no projeto.
     - ~~Pendentes para a 5a~~ resolvidos em 26/11 (veja `PORT_LOG.md`, "oBook (item 5a)"): `Draw_73`, constantes e sprite 403 = `sBook`.
   - **5a ✅ (26/11, F5 do usuário: livro com o quadro certo, seta laranja, brilho some ao interagir, livro some e entra no inventário; log sem erro, `STUB open_book` uma vez ao carregar o nível; commit `3661002`). Próximo: 5b.** Histórico da escrita:
     - Os 4 eventos estão em `GameMakerProject/objects/oBook/` (`Create_0`, `Alarm_0`, `Draw_0`, `Draw_73`); `oBook` entrou em `HAND_WRITTEN` e em `generate_reconstructed_objects.py` (liga `sBook`). Atalhos: P42.
     - **Achado:** `BOOK_input` e o rótulo `oControl.mode != 3` são do editor (`oControl/Step_1:413`, `Draw_73:488`), então a 5d "ligar o disparo" não existe: no jogo o livro é pego pelo próprio `Draw_0` (`on==1`: `ds_list_insert(oPlayer.books, 0, book_text)` + `instance_destroy`). Resta a leitura (5b/5c), que o `oBook_UI` abre.
     - **5b reescopada (26/11): `BOOK_input` sai (é do editor); a 5b é o `open_book` (`player_annotated/gml_Script_open_book.c`, 2.306 linhas) e vira um bloco com a 5c.** Mapa feito por agente analista e conferido por amostra (chaves do ini, `fmod` da linha 1757, `sPages` da linha 1743); as linhas abaixo são do `.c`:
     - `143-244`: `if (instance_number(665) > 0) with (665) instance_destroy();` e `with (instance_create_one(CMX, CMY, -100, 665))` (665 = `oBook_UI`).
     - `331-380`: `is_inv = argument1; if (argument1 == 1) { book_id = -4; open = 1; } else book_id = other.id;` e `book_n = argument0`.
     - `381-615`: `ini_language()` e `txt`/`name`/`type` lidos de `ini_read_string("BOOKS", "book[" + string(book_n) + ",2]" / ",1]" / ",0]", "")` (**não** `,3]`, que é a descrição; confirmado em `dlg_eng.lang:24970-24973`); `type = round(real_string(...))`; `ini_close()`.
     - `616-1425`: quebra de linha e paginação. Laço externo `while (txtpntr <= string_length(txt))`, laço interno `for (j = 1; j < 100; j++)` que monta a palavra, quebra de linha por `string_width(page_txt[p] + word) > page_w - buffer*2`, e escapes `|n` (nova linha), `|p` (nova página) e `|<dígito>` (página de imagem, marcada com `"\x07" + dígito`). Valores: `page_w` 156, `page_h` 192, `buffer` 8, `pscale` 2.
     - `1426-2178`: cada página é desenhada numa surface (`sBook_page` = sprite 257, 78×96 a `pscale`, espelhada nas páginas pares; `sBook_pageimages` = sprite 261 para as páginas de imagem; texto com `FONT_MAIN`, cor `ink_col`) e vira quadro do sprite `sPages` (`sprite_create_from_surface` na página 0, `sprite_add_from_surface` nas demais).
     - `1747-1773`: completa para número par de páginas. **O divisor do `fmod` (linha 1757) foi perdido pelo Ghidra; a leitura "`p mod 2 == 0`" é inferência até desmontar com `DisassembleRange.java`.**
     - `2179-2303`: `pages = p + 1`; `pagepile_right` recebe `0..pages-1`, `page_anim[j] = 0`, `page_txt[j] = ""`; `pileR = pages`, `pileL = pileRxA = pileLxA = 0`; `surface_free`.
     - Ressalvas: `surface_create` roda a cada página mas só a última surface é liberada (vazamento do original, precisa de linha no §7); o teste `txtpntr + 2 <= string_length(txt)` do escape de imagem é o que o código compilado faz, portar como está; `string_char_at(txt, 0)` em `txtpntr = 2` pode se comportar diferente no runtime LTS.
     - Pré-requisitos: objeto `oBook_UI` (ao menos o `Create_0`, em `rmmal1_sun_lifted`), sprites 257 e 261 (UTMT), `FONT_MAIN`. `instance_create_one`, `ini_language` e `real_string` já existem no projeto.
     - **Etapa 1 escrita em 26/11 (sem F5 e sem commit): `open_book` (143-615) + `oBook_UI` `Create_0`/`Destroy_0`; P43. Falta o usuário rodar os 3 geradores (`generate_player_stubs.py`, `generate_project_scripts.py`, `generate_reconstructed_objects.py`), abrir/salvar na IDE e dar F5 (esperado: jogo igual à 5a, `STUB open_book` some do log).** Próximo: etapa 2.
     - **Etapa 1: compilou e o F5 de 26/11 carregou só `rmMal_Origin` (sem livro), então o runtime do `open_book` ficou sem prova; o usuário mandou seguir.**
     - **Etapa 2 escrita em 26/11 (sem F5 e sem commit): paginação (616-1425) em `open_book`, mais um diagnóstico temporário (`log_note` de cada livro e de cada página, sai na etapa 3). Strings lidas do `.exe`: `b32c8` `" "`, `b32ca` `"|"`, `b32cc` `"n"`, `b32ce` `"p"`, `b32d0` `"\n"`, `b32d2` `"\x07"` (portado como `chr(7)`). Também: `map_load` agora loga uma linha por carga de nível (edição de log no gerador, antes só o boot logava) e a porta loga `door: n=.. -> sala`.** Conferir no F5: `page_txt` dos livros 4, 6, 8 e 10 (o log mostra `~` no lugar de `\n`).
     - **F5 de 26/11 (usuário, build sem commit), etapas 1+2:** `door: n=7 -> rmMal_1`, `map_load: rmMal_1 31x23 ... objects 29`, sem erro e sem `STUB open_book`. O `Alarm_0` do `oBook` chama `open_book` ao carregar o nível (esperado, como no YYC), não ao interagir; pegar o livro só o destrói e não chama `open_book` de novo. `rmMal_1` tem só o livro 4: `'The Rustbeaks of Quornem'`, tipo 0, 7 páginas. Conferido à mão contra `dlg_eng.lang:24956`: pág. 0 = título com 5 `|n` e 3 linhas; pág. 1 = só `\n`; págs. 2-3 e 5-6 = texto quebrado por largura/altura; pág. 4 vazia (o `|p|p`); acaba em `destructive beings.`. **Não conferido:** os pontos exatos da quebra de linha (dependem das métricas da fonte; só dá para comparar quando a etapa 3 desenhar as páginas) e os livros 6, 8 e 10 (não estão em `rmMal_1`).
     - **Etapa 3 escrita em 26/11 (sem F5 e sem commit): 1426-2178 em `open_book` (superfície por página, `sPages`), o `fmod` resolvido (divisor 2.0, ver abaixo) e um visualizador temporário `oBook_UI/Draw_73` (segurar B mostra as páginas; sai na 5c). Precisa dos sprites `sBook_page` (257) e `sBook_pageimages` (261): UTMT `$env:SPRITES_OUT=<pasta>; $env:SPRITES_LIST="sBook_page,sBook_pageimages"` com `Tools\ExportSpritesRestored.csx`, depois `generate_object_sprites.py <pasta>`. Sem eles o projeto não compila.**
       - `fmod` (`.c:1757`, `FUN_141944a50`): no `.exe`, a chamada em `0x14011640c` carrega `xmm0 = p` e `xmm1 = xmm8`; `xmm8` recebe `2.0` (`DAT_141982c40`) no prólogo (`0x14011276f`) e nada mais escreve nele. Logo é `p mod 2`; página em branco quando `p` é par (o índice da última página; a contagem é `p + 1`). Média-alta (não desmontei com o Ghidra).
       - Constantes lidas do `.exe`: `-1.0` (`DAT_141983ddc`), `1.0` (`141981f80`, `141981e30`, `b32f8`), `2.0` (`b3308`), tabela `{-1.0, 1.0}` (`141983de0`: xscale da página espelhada ×-1), `1e-5` (`f6b08`). `DAT_14217f488` está no `.bss` e só serve de 0.
     - **F5 de 27/11 (usuário, build sem commit), etapa 3:** compilou, sem erro; log `open_book: book 4 'The Rustbeaks of Quornem' type 0, 8 pages, 8 frames in sPages`. Segurando B o livro apareceu **em tela cheia** (esperado: a vista do mundo tem 180 px de altura e a página tem 192; o `Draw_73` real da 5c é quem decide a escala) e o usuário achou as quebras de linha corretas. Não conferido contra print do original.
     - **Etapa 4 escrita em 27/11 (sem F5 e sem commit): 2179-2303 (`pages`, `pagepile_right`, `page_anim`, `pileR/pileL/pileRxA/pileLxA`, `surface_free` da última). O `open_book` está completo; a 5b só fecha com F5 e commit.** Próximo: 5c (`oBook_UI` `Alarm_0` e `Draw_73`, 4.414 linhas, em blocos).
     - **5b ✅ no F5 de 27/11 do usuário ("ficou perfeito, igualzinho", sem erro; commit `23e028e`). Próximo: 5c.**
     - **5c, mapa feito por agente analista em 27/11 (linhas do `Draw_73.c` em `rmmal1_sun_annotated`; ~229 linhas de fonte original; "UNVERIFIED" = não conferi o `.exe`):**
       - **`Alarm_0`**: só `play_sound(choose(sndBackpack_01..07), 10, <loops .bss>, random_range(0.9, 1.1) * 0.9, 0.666666666666667, 1)`. É armado só pelo `Draw_73` (`:4221-4254`) quando `anim4` vira 1: `alarm[0] = floor(mean(fps, 60, 45))`.
       - **B1 `:1-340`** prólogo; guarda `open0 = open`, `anim4_0 = anim4`. **B2 `:341-391`** porta: `if (book_id != -4 && instance_exists(book_id) && book_id.on == 1) open = 1; if (!open) pular para B12; open = 1`.
       - **B3 `:392-684`** entrada de páginas (só com `page_click == 0 && anim4 == 0`): `page_sel += (pressed(kkr) - pressed(kkl)) * 2`, `clamp(-2, pages + 2)`, sons `sndPaper_01..05` (101-105) e `sndBook_slide_01..03` (113-115).
       - **B4 `:685-945`** easing: `pileR/pileL = reach_tween(.., ds_list_size(pagepile_*), 10)`, `w/h = sprite_get_width/height(sPages) / pscale`, `bookY = CMY + (h + CH/2) * anim1`, `anim1 = reach_tween(anim1, anim4 * (page_anim[0] < 0.05 || is_inv), 10)`.
       - **B5 `:946-997`** escurece (`draw_rectangle_view(c_blackink, (1-anim1)/2)`) e `oPlayer.control = 0; oPlayer.UI_OPEN = 1` a cada quadro ativo.
       - **B6 `:998-1581`** capas por baixo (`sBook_cover` 258, quadro `type*2+1`, `draw_sprite_pos` de 11 args). **B7 `:1582-2129`** pilha direita (`ds_list`, `page_anim[pg]`, `draw_sprite_pos(sPages, pg, ...)`, passa páginas para a esquerda). **B8 `:2130-2644`** pilha esquerda (espelho; **fórmula de y não conferida**). **B9 `:2645-3304`** capas por cima (`frontcov_an`/`backcov_an`, quadro `type*2`). **B10 `:3305-3389`** `pileRxA/pileLxA *= 0.777778` e vinheta `sScreen_Glow` (459). **B11 `:3390-4038`** (só com `anim4 == 0`) título (`draw_text(CMX, mean(CMY-50, CY), name)`), setas `draw_ui_arrow`, tecla "baixo" fecha (`anim4 = 1`) e, com 1 livro ou menos e `is_inv == 0`, cria `oControls_bag` em `oPlayer`; `is_inv` marca `oPlayer.inv_open_book = 1`. **B12 `:4039-4256`** fechamento (`instance_destroy` com `anim4 == 1 && anim1 > 0.99`) e o som de abrir.
       - Variáveis de estado: `open` (0 espera o livro do mundo, 1 ativo), `page_sel` em passos de 2 (`-2` capa fechada, `0..pages` aberturas, `pages + 2` contracapa), `anim1` (1 = escondido), `anim4` (1 = fechando), `anim2` (trava), `anim3` (dica), `anim5` (título), `page_click`, `turn_an` (morto neste evento). Nunca escreve em `oControl`/`oCamera`; só lê `CX/CY/CW/CH/CMX/CMY/c_blackink`.
       - Helpers novos (inferidos, sem corpo confirmado): `FUN_141693b30` = índice inteiro, `FUN_14002e450` = ler array, `FUN_1416924a0` = escrever array, `FUN_141944a50`/`FUN_14011fbe0` = `fmod`/`mod`, `FUN_1416ab670(0x40, x/y)` = `oPlayer.x/y`. Corrigido: `FUN_1416a8cb0/8c00` **não** são de superfície (ver `YYC_HELPERS.md`).
       - Ordem: (1) sprites/objeto e `Alarm_0` ✍️; (2) B1-B5 + B12 (abrir, escurecer, trancar o jogador, fechar); (3) B7-B8 (pilhas, o mais arriscado); (4) B6 + B9 (capas); (5) B10-B11 (vinheta, título, setas). Trocar o visualizador B pelo `Draw_73` real quebra o teste que confere o log do B.
     - **Etapa 5c-1 escrita em 27/11 (sem F5 e sem commit): `sBook_cover` (258, 6 quadros) importado; shell `oControls_bag` (+ pai `parControlsTut`); `oBook_UI/Alarm_0` portado (P45). O `Alarm_0` só dispara quando o `Draw_73` real armar `alarm[0]`, então nada muda na tela.**
     - **Etapa 5c-2 ✅ validada pelo usuário no F5 de 27/11 (commit `4b06e9f`; log: `book: opened`, `closing`, `closed`, sem erro). Próximo: 5c etapa 3 (B7-B8, pilhas de páginas).** Texto da etapa (escrito sem F5): `oBook_UI/Draw_73` com B1-B5 + B12 do YYC (porta `book_id.on`, `kkr/kkl` com `clamp(-2, pages+2)` e os sons de página/capa, easing `turn_an/pileR/pileL/anim1`, escurecer com `draw_rectangle_view(c_blackink)` + `(c_black)` a `(1-anim1)/2`, `oPlayer.control = 0` e `UI_OPEN = 1`, fechar com `anim4`, `instance_destroy` em `anim1 > 0.99`, som de abrir e `alarm[0]`). Constantes lidas do `.exe` (101-105, 113-115 com 115 duas vezes, -2, 10, 0.1, 1/3, 2/3, 60, 45). Esperado no F5: ao pegar o livro a tela escurece e o jogador fica parado, sem páginas (B6-B9 faltam); o visualizador B temporário continua por cima; a tecla "baixo" fecha (atalho temporário P46) e o jogador volta a andar. Log: `book: opened/closing/closed`.**
     - **Etapa 5c-3 ✅ validada pelo usuário no F5 de 27/11 (commit `20ebb6b`; "vi o livro, páginas mudando", log limpo). Próximo: 5c etapa 4 (B6 + B9, capas).** Texto da etapa (escrito sem F5): `Draw_73` B7 (pilha direita, `.c:1582-2129`) e B8 (esquerda, `2130-2644`) do YYC: laço do último índice ao 0, `draw_sprite_pos` de 11 args (quadro par à direita, ímpar à esquerda), `lengthdir_x(w, pa*180)` e `lengthdir_y(w/4, pa*180)`, y direita `bookY + 1 + pileR*(i/n) + pileRxA*(1-i/n)`, esquerda **sem o `+1`** (fórmula do B8 agora conferida), `page_anim` por `reach_tween` para 0/1 conforme `round(page_sel) <= pg`, troca de pilha em 0,5. Épsilon `DAT_1420f6b08` = 1e-05 lido do `.exe`. O visualizador B temporário saiu (P46c). Esperado no F5: o livro mostra as páginas em duas pilhas (sem capas, B6/B9 faltam), kkr/kkl viram páginas com a deformação da virada, "baixo" fecha.**
     - **Etapas 5c-4 e 5c-5 ✅ validadas pelo usuário no F5 de 27/11 (commit `d455014`; "tudo alinhado, tudo ok"; capa marrom no quadro do tipo 0; log limpo). Falta só o B11 (título, setas, tecla de fechar e `oControls_bag`).** Texto da etapa 4 (escrito sem F5): `Draw_73` B6 (capas por baixo, `.c:998-1581`) e B9 (capas por cima e `frontcov_an`/`backcov_an`, `2645-3304`) do YYC. As 4 capas são o mesmo quad (`draw_sprite_pos(sBook_cover, quadro, ax, ...)`, `lengthdir_x(w, a*180)`, `lengthdir_y(w/4, a*180)`), então uso uma função local `_cover_quad`. Quadros: `1 + type*2` por baixo, `type*2` por cima; âncoras `CMX+2`/`CMX-2` conforme a capa. `sBook_cover` = 258 (lido do `.exe`). **Achado:** a capa da frente por cima (B9) **não** recalcula o y: usa o `local_130` que o B8/B7 deixou (a de trás recalcula `bookY + pileR`); reproduzi com um único `_y`. B10 (próximo): `pileRxA`/`pileLxA *= 0.7777777` (o literal é `0x3fe8e38e0f21dbf3` = 0.7777777, **não** 7/9). Esperado no F5: o livro aparece com capas (frente à esquerda ao virar, trás à direita), no quadro do tipo 0.**
     - **F5 de 27/11 sobre o B6+B9 (usuário):** capa em branco (esperado: o quadro do `sBook_cover` é azul liso, o título é do B11); as folhas e a contracapa subiam sem parar e, ao fechar, sobravam páginas no topo. **Causa:** o B10 (`pileRxA`/`pileLxA *= 0.7777777`) não estava portado, então o `+1`/`-1` de cada virada nunca decaía. **Etapa 5c-5 escrita em 27/11 (sem F5 e sem commit): B10 (`.c:3305-3389`): o decaimento mais a vinheta `sScreen_Glow` (459, lido do `.exe`) por cima da vista, duas vezes como o B5 (`c_blackink`, depois 0). Esperado: as pilhas não se afastam mais, nada sobra no topo ao fechar. Falta o B11 (título, setas, tecla de fechar) e depois acabar o `Draw_73`.**
     - **Etapa 5c-6 ✅ validada pelo usuário no F5 de 27/11 (commit `c5a4971`; título, seta de dica à direita, seta de baixo depois da 1ª página, sons e "baixo" fechando; log limpo). Item 5 fechado.** Texto da etapa (escrito sem F5): B11 (`.c:3390-4038`), o último bloco: título (`draw_text(CMX, mean(CMY-50, CY), name)`, aditivo, cor `merge_color(0, $FFFF00, sqr(anim5*(1-anim1)))`, `anim5` vai a 1 com a capa fechada), dica de seta à direita (`anim3 >= 1`, `is_inv != 1`) e de seta embaixo (`anim3 < 1`), e a tecla "baixo": `anim4 = 1`, 3 sons, e com `ds_list_size(oPlayer.books) <= 1` cria o `oControls_bag` (casca, P45); com `is_inv`, `oPlayer.inv_open_book = 1`. O atalho temporário P46b saiu. Constantes lidas do `.exe`: 16776960, 7, 2, 33023, -100, 647, 0.35. Com isso o `Draw_73` está completo (B1-B12). Esperado no F5: título dourado/ciano aparecendo com o livro fechado, setas de dica, "baixo" fecha com os sons e (com 1 livro) cria o `oControls_bag` sem efeito visível.**
     - Ordem do `open_book` (concluída): (1) linhas 143-615 ✍️; (2) 616-1425 ✍️, conferindo `page_txt[]` dos livros 4, 6, 8 e 10; (3) `DisassembleRange` do `fmod`, depois 1426-2178, com F5 mostrando as páginas; (4) 2179-2303.
   - **Passos do F5 (já feitos em 26/11):** (1) UTMT: `$env:SPRITES_OUT=<pasta>; $env:SPRITES_LIST="sBook"` com `Tools\ExportSpritesRestored.csx`; (2) `generate_object_sprites.py <pasta>`; (3) `generate_reconstructed_objects.py` (reescreve os `.yy`, ligando `sBook`); (4) abrir e salvar na IDE; (5) F5 em `rmMal_1`: livro com o quadro certo, seta laranja, brilho que some ao interagir, o livro sumir e `STUB open_book` no log.
6. **Falas (`parDialogue` + `oDlg_Mal1`/`oDlg_Mal2`):**
   - `parDialogue` tem **original na raiz**: copie com gerador, como o `LIGHTING`.
   - Os `oDlg_*` têm só `Create_0` (`.c` já existem).
   - Faça o levantamento das dependências antes; o diálogo é um sistema (fontes, `dlg_eng.lang`, `DIALOGUE_*`).
   - **Estado em 27/11 (sem F5 e sem commit):** levantamento feito (PORT_LOG, 27/11). **Etapa 2:** `parDialogue` com os 6 eventos originais por `generate_player_object.py`. **Etapa 3:** `sound_voice_Keu`, os sons `sndV_Keu1..12`, `load_dialogue` (YYC `0x1400ec080`, lê a seção do objeto no `dlg_eng.lang`) e o `Create_0` de `oDlg_Mal1/2` (literais do YYC, conferidos contra o `.lang`). **Erro de levantamento corrigido:** os `oDlg_Mal*` chamam `load_dialogue()`. Atalhos: P47. **Esperado no F5 em `rmMal_1`:** no log, `load_dialogue: oDlg_Mal1 rows 2 | row0 arrow 1 goto -1 ...` e `oDlg_Mal2 rows 3`; a 32 px de cada um aparece a seta e a tecla de cima abre a fala da Keu. Se o log mostrar `arrow -1`, o P47(a) está errado. **F5 de 27/11 (usuário):** o log mostrou `load_dialogue: oDlg_Mal1 rows 2 | row0 arrow 1 goto -1 ...` e `oDlg_Mal2 rows 3`, sem exceção: P47(a) confirmado pelo log, o carregamento funciona. **Nenhuma fala apareceu, e era esperado:** o `Draw_73` só roda com `oControl.game_dialogue`, que nasce como `START_GAME` (0, P6); no original só vira 1 por jogo carregado ou pela tecla F6 (`oControl/KeyRelease_117`). Meu texto "esperado no F5" acima omitia isso (erro meu). **Acrescentado em 27/11:** `oControl/KeyRelease_117` copiado da raiz (F6: `game_dialogue = 1`, `START_GAME = 1`); esperado no F5: F6 em `rmMal_1`, chegar a 32 px de cada `oDlg_Mal*` e ver a fala da Keu com a voz. ~~Falas ainda não validadas.~~ **✅ Falas aceitas pelo usuário em 03/12/2026, F5 sobre o `04dc3b9`:** `oDlg_Mal1` (2 linhas) e `oDlg_Mal2` (3 linhas) abriram a 31 px depois do F6, passaram todas as linhas e fecharam; o usuário ouviu a voz da Keu em todos os diálogos e viu a fala no topo como no original. O `f5.log` confere (`opened`, `line N`, `closed`) e não tem `EXCEPTION`. Dois achados fora do escopo: o HUD de barra de vida no topo é de outro objeto (origem não investigada), e a porta `n=3` leva a `rmMal_1p`, que existe nos assets mas não está no projeto (`door: level file not found`). O log de voz (`voice started`) só vê o ramo posicional, então não prova a voz das linhas 1 e 2; vale pelo ouvido do usuário. Próximo: item 7.
7. **Arco e cutscene do exterior (`oOrigin`, P21):** resto do `Draw_0` (`decompiled/oorigin/`, 5.535 linhas) e `Draw_73` (448 linhas). Divida o `Draw_0` por blocos de `local_N` (linhas do fonte) e porte por partes, com F5 entre elas. **Estado em 03/12 (sem F5 e sem commit):** lote `oorigin_annotated`/`oorigin_lifted` gerado. Bloco 1 do `Draw_0` (statements 2, 4, 7-0x1c, 0x1e; `anim == 1/2`, `.c:439-1344`) e o script `draw_polygon` (P50) escritos, `test_oorigin_draw.py` na suíte (P49). **O bloco só roda com `game_start == 1`**: o F5 precisa de `START_GAME = 1` no `oControl` provisório (pendente de decisão do usuário). **F5 de 03/12 sobre `7173ce2` (usuário): anéis, 4 sons, som longo de spawn e fim do tremor como o esperado; log sem exceção (`PORT_LOG.md`).** Portados e provados: `Step_1` inteiro, `Draw_0` statements 2, 4, 7-0x21. **Atualização do fim de 03/12 (F5 do usuário sobre `92cef25`: explosões coloridas seguindo o feixe, validado):** provado `Step_1` inteiro, `Draw_0` statements 2, 4, 7-0x3b e 0x5b-0x60, `draw_polygon` (P50) e `oExplode_small` (P54). **Em 04/12: `oBolt_Colour` saiu de casca (`Create_0` e `Draw_0` sem o laço em `0fe1b90`, F5 sem erro; o laço `i = 0..3` foi provado no F5 de 04/12: "pareceu tudo perfeito… ficou ótimo", log limpo; P55 só guarda o `.bss`). **Fim de 04/12, provado no F5 do usuário:** `Draw_0` statements `0x46-0x53` (bloco `anim == 5`, `385ae39`), `create_spark` e `oFx_Spark` (`43187cf`, P57) e o `oOrigin/Draw_73` (é ele que leva `anim` de 5 a 6; "ficou fantástico, validado"). **Próximo: (a)** a câmera não segue o jogador depois do `anim = 6` (hipótese: o fim do `Draw_0`, `0x96-0x9e`, ou o P51; ler `oCamera` antes); **(b)** `Draw_0` statements `0x64-0xd4` (`.c:3281-5530`, só com `anim == 6`), em blocos pequenos com F5; `oDlg_start1`/`oDlg_EO_boot1` não aparecem por id neste trecho; **(c)** no fim tirar P51, P52, P54-P57, P49 e P50.** Detalhes e truques em `SESSION_HANDOFF.md` §7 (leia antes da §6). **Em 04/12 (noite), provado no F5 do usuário:** o pouso inteiro (`0x6c-0xaa`, commit `e10c969`: "pareceu tudo funcionar") e, depois, o rabo `0xcb-0xd4` + `oDlg_start1` (commit do rabo, ver `git log`): "agora sim.. consegui ver tudo" (só depois de apertar **F6**, porque `game_dialogue = START_GAME = 0`, P6). O jogador provisório saiu (P21 fechado). `oDlg_EO_boot1` nasce no `oEo/Draw_73:632`, não no `oOrigin`. **Falta:** (a) tirar P51, P52/P52b, P54-P58, P49, P50 (e decidir P60); (b) achar como o `oControl` real liga `game_dialogue` num jogo novo (sem F6); (c) portar `oIntro_Controls` (casca, P59); (d) verificar a seta de "próxima linha" da fala (P61). Detalhes: `SESSION_HANDOFF.md` §10.
8. ✅ **P39, câmera (causa achada em 26/11, enxertos removidos; F5 sobre `5cd089f`: "nada torto nem varrendo", log limpo; usuário):** a causa era o `oFade_in` inventado. O original, no `Create_0` e no `Alarm_0` (~`2 + ceil(fps/11)` quadros depois, com o jogador já posto), centra a câmera e arma `oCamera.alarm[0] = 1`, e o `oCamera/Alarm_0` da raiz a leva ao `oPlayer`. O alarme corre antes do `Step`, então só o segundo disparo acerta. Os enxertos do `oPlayer/Step_1` (agora byte a byte o original de novo) e do `map_load` saíram. **F5:** chegar por portas e por `PATH` nos 3 níveis; se a câmera chegar torta, reverter este commit. Texto original: ache por que a câmera não chega sozinha ao jogador na chegada. Suspeitos: `oCamera` (original na raiz) e `oCamera_Point` (`small_lifted/gml_Object_oCamera_Point_Draw_0`). Remova os dois enxertos quando achar a causa.
9. **P24, colisão com objetos:** leia `NativeAnalysis/COLLIDE_PORT_NOTES.md`, localize o caminho real jogador × sólido e tire o bloqueio local do `oDoor_chunky/Step_2`.
10. **Fechamento do 3.3:** checklist da §0.3 com o usuário; revisão da §7.
11. **Antes de qualquer código de save: a investigação do save original** (§2, 3.4, passo 0). O save do jogo original foi o que inviabilizou o projeto; o objetivo é não repetir aquilo.


## C. Antiga §6 (próximo passo, 24/11)

## 6. Próximo passo imediato

**24/11:** nada está pendente de F5 além do que §0.2 lista. O próximo trabalho é o **item 1 da §0.7** (fragmentos vermelhos), seguindo o protocolo da §0.6. O agente que pegar o item começa pelo texto de abertura da §0.6.
