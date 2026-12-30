# Auxiliares do runtime YYC (o que cada `FUN_...` faz)

Descobertos lendo `decompiled/helpers/h_<endereço>.c` (decompilados com `DecompileFunctionList.java`). Usados por `scripts/lift_yyc.py`. Confiança: **alta** = corpo lido; **média** = deduzido do corpo e do uso; **baixa** = só pelo uso.

## Valores (`RValue`, 16 bytes: valor 8 B, flags 4 B, tipo 4 B)
Tipos: 0 real, 1 string, 2 array, 3 ponteiro, 5 indefinido, 6 objeto/instância, 7 int32, 10 int64, 13 bool. Os tipos 1, 2 e 6 (`0x46 >> tipo & 1`) precisam ser liberados.

| Função | Significado | Conf. |
|---|---|---|
| `FUN_1400019a0(d, s)`, `FUN_140002730(d, s)` | `d = s` (cópia com contagem de referência); com `d` sendo uma referência de variável, é `variavel = s` | alta |
| `FUN_140001b50(v)` | liberar o valor (ruído, ignorado) | alta |
| `FUN_140003ca0(a, b)` | `a += b` | alta |
| `FUN_140003e00(a, b)` | `a -= b` | alta |
| `FUN_140001fe0(a, b)` | `a *= b` | alta |
| `FUN_140004620(a, b)` | `a /= b` | alta |
| `FUN_140003f30(a, x)` | `a += x` (x é um `double`) | alta |
| `FUN_140001c50(a, n)` | `a += n` (n é int) | alta |
| `FUN_140003ba0(d, s, x)` | `d = s - x` (x é `double` em XMM2): copia `s` em `d` e chama `0x140003e00` (`-=`) | `h_3ba0.asm` (03/12, `oOrigin`); média-alta |
| `FUN_1416cd900(&ret, n, args)` / `FUN_1416cda40(...)` | `max(...)` / `min(...)` variádicos (como `FUN_1416cd660` = `choose`): no `gml_Script_reach`, o ramo `value - step` chama `cd900` e o `value + step` chama `cda40` | `camera_annotated/gml_Script_reach.c:134,174` (03/12); média-alta |
| `FUN_140001a50(d, s, n)` | `d = s * n` | alta |
| `FUN_140009980(d, s, x)` | `d = s * x` (x é `double`) | alta |
| `FUN_140004520(d, s, x)` | `d = s / x` (x é `double`) | alta |
| `FUN_1416940c0(v)` | `real(v)` | alta |
| `FUN_1416927d0(v)` | conversão para booleano (`v > 0.5`) | alta |
| `FUN_1416ac010(v, str)` | criar um valor string (`str` é um `char*`: na 3ª passada do `load_dialogue` recebe `0x1420b305d`, endereço ímpar = C-string `"0"`) | alta (22/12) |
| `FUN_1417099d0(key)` | `keyboard_check(key)` (devolve `char`) | `FUN_1417099d0(0x10)` no `oPlayer_Step_1.c` contra `keyboard_check(vk_shift)` do original (`oPlayer/Step_1.gml:250`); `0x4f` no `oCamera_Step_2` contra `keyboard_check(ord("O"))`; alta (22/12, item 15) |
| `FUN_14145c770(&d, s)` | cópia de valor contado por referência (string/array), no ramo `0x46 >> tipo` de uma leitura; sem efeito no GML | uso em `parControlsTut_Draw_73` e `oIntro_Controls_Draw_73`; corpo não lido; média |
| `FUN_1401121d0(d, s)` | cópia de RValue com contagem de referência (string/array/objeto, máscara `0x46`); para reais é ruído | `draw_sprite_glitch.c` (porter, 23/12); média |
| `FUN_1416ab750(nome)` | marca de entrada do script (perfil/pilha de chamadas); ruído | início de todo `gml_Script_*`; alta |
| `FUN_1416f7fa0(0, 0)` | `game_end()` | só 3 chamadores no `.exe`: `oControl_Draw_73` (a raiz tem um `game_end()` vivo, `oControl/Draw_73.gml:691`), `oControl_Pause_Draw_73`, `o3d_CONTROL_Step_2` (fork, 23/12); alta |
| `FUN_1416f1520(x1, y1, x2, y2, outline)` | `draw_rectangle` | `oControl_Pause_Step_1.c` (fork, 23/12); média |
| `func_0x0001416b86c0(surf)` / `FUN_1416e34b0()` | `surface_set_target` / `surface_reset_target` | `oControl_Pause_Step_1.c` (fork, 23/12); média |
| `func_0x0001416cf780(self, view_surface_id, i, &v)` | `view_surface_id[i] = v` (escrita em array builtin) | `oControl_Pause_Step_1.c`, `Draw_77.c` (fork, 23/12); média |
| `FUN_1416d0790(79, var, ...)` | `oControl.var = v` (ver a linha do `FUN_1416d0720`) | `oControl_Pause_Draw_77.c` (`oControl.quit = 2`) (fork, 23/12); alta |
| `FUN_1416ab000(d, str)` | `d = str`, string a partir de um `char*` (libera o valor antigo se for string/array/objeto, máscara `0x46`) | args `s_sound_voice_Keu_1420c26b0` e endereços ímpares (`0x1420b25a2`, `0x1420b216e`); alta (22/12) |

**Constantes no `.bss` (item 14, 22/12):** nada escreve nos endereços `DAT_1421...` zerados. `NativeAnalysis/scripts/find_rip_refs.py` achou só `lea rdx,[rip+X]` nas próprias funções GML, nenhuma escrita RIP-relativa e nenhuma tabela de ponteiros. O valor sai de quem recebe o endereço:
- `FUN_140002730`/`FUN_1400019a0` (cópia de RValue): RValue zerado = **real 0** (tipo 0 em `+0xc`). Casos: `0x142182970`, `0x142180f38`, `0x142180f48`, `0x142182028`, `0x1421825d0`, `0x142182630`, `0x142182640`, `0x142182be8`, `0x142182bc8`, `0x142182bd8`, `0x14217f488`, `0x142181cd0`, `0x142180d10`, `0x14217f458` (`mask_reset`, `gpu_set_blendmode`, 1 `lea`), `0x14217f470` (`draw_sprite_glitch`, `gpu_set_fog(0,0,0,0)`, 4 `lea`), `0x142182c98` (`oFx_poly_Draw_73`, `gpu_set_blendmode`, 2 `lea`) (23/12);
- `FUN_1416ab000`/`FUN_1416ac010` (string de `char*`): C-string zerada = **`""`**. Casos: `0x142181ea0`, `0x142181ea8`, `0x142181eac` (`oDlg_Mal2_Create_0`), `0x14217f438`, `0x142182958` (`parControlsTut_Create_0`), `0x14217f0ac` (`string_n`, 2 `lea`) e `0x14217f510` (`string_wordbreak`, 1 `lea`) (23/12), `0x14217f118` (`string_n_glitch`, 35 `lea`) (23/12). O `0x142180f48` (`oOrigin_Draw_73`) também foi varrido: só `lea`.
Para um `.bss` novo, rode `find_rip_refs.py` e veja o ajudante.

## Variáveis e chamadas
| Padrão | Significado |
|---|---|
| `x = (**(code **)(*param_1 + 8))(param_1, 0xID/*var:nome*/)` | `x` aponta para a variável `nome` para **leitura** (`+ 0x10` = para escrita). Com `DAT_14218ecf8` no lugar de `param_1` é variável global (`tick`, `cam`) |
| `FUN_1416cea80(param_1, DAT/*nome*/, 0x80000000, &v)` | `v = nome` (variável da própria instância; `0x80000000` = sem índice de array) |
| `FUN_1416cfae0(param_1, DAT/*nome*/, 0x80000000, &v)` | `nome = v` (própria instância) |
| `FUN_1416cf7b0(ref, DAT/*nome*/, 0x80000000, &v)` | `ref.nome = v` (outra instância) |
| `FUN_1416cfeb0(ref, DAT/*nome*/, ...)` | leitura em outra instância (`ref.nome`) |
| `FUN_1416ab210(self, other, &ret, n, DAT/*nome*/, args)` | `ret = nome(args...)`: chamada de função embutida pelo índice (o `/*nome*/` já vem do anotador). Os `n` argumentos são ponteiros guardados em `local_X = &local_Y`, em endereços **decrescentes** (`local_1f8`, `local_1f0`, ...) |
| `FUN_1416f8280(self, other, id)` | `instance_exists(id)` (verifica o bit de destruído/inativo) |
| `FUN_1416f8210(self, other, n, args)` | `instance_destroy([id], [executar evento])` |
| `FUN_1416cdc30(x)` | `random(x)` (fração aleatória × x, sem arredondar) |
| `FUN_1416cdc60(a, b)` | `random_range(a, b)` |
| `FUN_1416cd770(n)` | `irandom(n)`: **argumento inteiro em ECX** (sem XMM); soma o sinal (+1 / -1) e chama `0x1416cdd80`, o mesmo ajudante de `FUN_1416cd7b0` (`irandom_range`). O `COLLIDE_PORT_NOTES.md` §3e dizia `round`, errado | `bolt_create0.asm` `1412f5ca8` (`MOV ECX,0x64`), `cd770.asm` (04/12, `oBolt_Colour`); alta |
| `FUN_1416f1550(f)` | `draw_set_alpha(f)` (f é `float` em XMM0; `0x3f800000` = 1.0) | `oDoor_chunky/Draw_0` porte validado, `bolt_draw0.asm` `1412f6cf8` (04/12); média-alta |
| `FUN_1416cdb80(x1, y1, x2, y2)` | `point_direction` (floats, ordem x1 y1 x2 y2) | `COLLIDE_PORT_NOTES.md` §3e + uso em `oBolt_Colour/Draw_0.c:418` (04/12); média-alta |
| `func_0x0001416cd450(x)` | `abs(x)` (x é `float` em XMM0; `ANDPS` com a máscara `0x7fffffff`) | `cd450.asm` (04/12, `oFx_Spark`); alta |
| `func_0x0001416f15a0(c)` | `draw_set_colour(c)`: grava `c & 0xffffff` no dword `0x1420f6e10` e guarda o byte de alfa (`0x1420f6e14`) por cima | `cd450.asm` (04/12); alta |
| ids externos `0x1420da090` / `0x1420da150` | `gpu_set_blendmode` / `point_distance` | `lighting_draw/README.md`, `COLLIDE_PORT_NOTES.md:33`; alta |
| `FUN_1416cd800(len, dir)` | `lengthdir_x(len, dir)`: `len * cos(dir * pi / 180)` (a função de seno/cosseno do CRT não foi decifrada; **cosseno assumido** por oposição ao vizinho) |
| `FUN_1416cd880(len, dir)` | `lengthdir_y(len, dir)`: `-len * sin(dir * pi / 180)` (o sinal invertido aparece no corpo) |
| `FUN_1416cd560(a, i, j, v)` | `array_set_2D(a, i, j, v)` |
| `p = FUN_1416924a0(arr, i)` | `p` aponta para o elemento `arr[i]` (escrita: `*p = v;` é `arr[i] = v`; o `arr` vem de um `(**(code **)(*param_1 + 0x10))(param_1, id/*var:b*/)`). O `lift_yyc.py` usa isso | `oBolt_Colour/Create_0` (`b[0..4]`, porte validado) e `oDlg_start1/Create_0` (`dlg[n][k]`); média-alta |
| `FUN_141693b30(&v)` | **não decifrada**: sempre o 1º índice de `dlg[...][k]` / `b[...]` depois de uma variável `n`; o lifter deixa como `// ??` | `oDlg_start1_Create_0` (porte validado usa `dlg[n, k]`); baixa |

## Scripts do jogo e builtins já identificados

**Antes de chutar o que um `FUN_14...` faz**, procure o endereço em `RecoveredAssets/Metadata/yyc-function-table.json`: se ele estiver lá, é um script do jogo com nome (`gml_Script_*`). Os ids de objeto, sprite e som passados como número são o `Index` de `objects-` / `sprites-` / `sounds-metadata.json`. Por exemplo, `instance_number(0x68)` = objeto 104 = `oLIGHTING_moonglow`.

| Função | Significado | Fonte / conf. |
|---|---|---|
| `FUN_14003b450(self, other, &ret, 3, args)` | `reach(a, b, passo)`, que anda linearmente; não é `lerp` nem `reach_tween` | `gml_Script_reach` na tabela de funções; alta |
| `FUN_14003ee60(self, other, &ret, 2, args)` | `draw_rectangle_view(cor, alpha)` | `gml_Script_draw_rectangle_view` na tabela; alta |
| `FUN_1416d9df0(a, b, eps, modo)` | comparação de valores com epsilon; o Ghidra mostra o resultado como `-1<v`, `v<0`, `0<v`, `v!=-2&&v<1` | alta |
| `FUN_1416ab810` | início de um `with (obj)` | alta |
| `DAT_142182d90 = param_1; FUN_141706ee0();` | `event_inherited()`. Está em todo `PreCreate` e, fora dele, só em filhos (`oGrass`, `oSun_Mal`, `oGnarcier_*`, `oDoor_chunky`...). O `oPlayer/Step_1` original tem `event_inherited()` na linha 345, e o YYC chama essa função | alta |
| `FUN_1416cd720(x)` | `cos(x)` (zera abaixo de um epsilon) | `decompiled/h_1416cd720.c`; alta |
| `FUN_1416b86b0(r, g, b)` | `make_colour_rgb(r, g, b)`: retorna `r + g*256 + b*65536` | `decompiled/helpers/h_1416b86b0.c`; alta |
| `thunk_FUN_14176d0f0(FONT_MAIN)` | `draw_set_font(FONT_MAIN)`: o `Create_0` do `oBook_UI` e o `open_book` leem `FONT_MAIN` no início só para passá-lo a esta chamada, e no `open_book` ela vem logo antes de `string_width` | `gml_Object_oBook_UI_Create_0.c:74,128`, `gml_Script_open_book.c:195`; média |
| `FUN_140017bd0(d, s, n)` | `d = s - n` (n inteiro) | `decompiled/helpers/h_140017bd0.c`; alta |
| `FUN_1400b9c80(self, other, &ret, 3, args)` | `reach_tween(a, b, d)` | `gml_Script_reach_tween` na tabela; alta |
| `FUN_1416d0010(0x4f, var, i, &v, ...)` | `v = oControl.var[i]`: o primeiro argumento é o índice do objeto (79 = `oControl`) | uso em `parSun_Glow_Draw_0`; média |
| `DAT_142181cd0`, `DAT_142180d10` | constante `0` montada na carga (fica no `.bss`, fora do arquivo): aparece como 2ª cor e como `outline` de `draw_*_colour`, que só podem ser `c_black` e `false` | uso; média |
| `FUN_1416b8480` | `draw_sprite` | uso em `oDoor_chunky_Draw_0`; média |
| `FUN_1400d9120(self, other, &ret, 5, args)` | `gml_Script_draw_ui_arrow(frame, x, y, turns, colour)` | `yyc-function-table.json`: `gml_Script_draw_ui_arrow` `va 0x1400d9120`; chamadas de 5 argumentos em `oBook_UI/Draw_73` e `oIntro_Controls/Draw_73` (04/12); alta |
| `func_0x0001416b8450` / `…8460` / `…8470` | `draw_set_font` / `draw_set_halign` / `draw_set_valign` (thunks de `FUN_14176d0f0` / `…d130` / `…d160`) | `function-inventory.tsv:116654-116656`; ordem e argumentos em `oIntro_Controls/Draw_73` (`FONT_MAIN`, 1, 2); os mesmos três do `oBook_UI` (comentário do `Draw_73`); média |
| `DAT_142182970` | real `0` montado na carga (`.bss`, fora do arquivo; tipo 0 = real): aparece como cor preta, `outline` falso, `gpu_set_blendmode(0)` e o `frame` de `draw_ui_arrow` em `oIntro_Controls/Draw_73` | uso, mesma natureza das linhas `DAT_142181cd0`/`DAT_142180d10`; média |
| `0x141981c00` (`.rdata`) | double `255.0`, o argumento de `random(...)` dos matizes do `oIntro_Controls` (o Ghidra mostra `random(0)` porque perde o `xmm0`; o `.asm` carrega `MOVSD XMM0,[0x141981c00]` antes de `CALL 0x1416cdc30`) | `ointro_controls_asm`, 6 ocorrências; alta |
| `0x1420cb3e0` / `3f0` / `400` / `410` / `420` / `430` / `440` / `450` (`.data`) | doubles `3`, `8421504` (`$808080`), `1`, `16777215`, `255`, `0.666666666666667`, `0.5`, `32` | `read_doubles.py` sobre o `.exe` (04/12); alta |
| `0x1420cb3c8` / `0x1420cb3d4` (`.data`) | strings UTF-8 `"ʿ   - jump"` (bytes `ca bf 20 20 20 2d 20 6a 75 6d 70`, o primeiro caractere é U+02BF) e `"spacebar"`; o `oIntro_Controls/Draw_73` usa a primeira se `oControl.CONTROL_MODE` for verdadeiro, senão a segunda | bytes lidos do `.exe` em `0x20c8fc8` e `0x20c8fd4` |
| `FUN_1416cda40` | `min` | uso em `oDoor_chunky_Draw_0`; média |
| `FUN_1416a8cb0` / `FUN_1416a8c00` | **Não são de superfície** (corrigido em 27/11): abrem e fecham a escrita numa variável/elemento de array (`FUN_1416a8cb0(owner); FUN_1400019a0(dest, valor); FUN_1416a8c00(n)`), ruído do YYC; não portar nada. As de superfície são `FUN_1416b86c0` (`surface_set_target`) e `FUN_1416e34b0` (`surface_reset_target`) | `gml_Script_open_book.c:1744-1746`, `:2158`; média |
| `FUN_1416cd7b0(a, b)` | `irandom_range(a, b)`: `min + random(|b-a|+1)` | `decompiled/draw_gnarcier_annotated/FUN_1416cd7b0.c:8-16`; alta |
| `FUN_1416cd660(ctx, n, args)` | `choose(args...)`: devolve um argumento aleatório (n = quantidade) | `decompiled/draw_gnarcier_annotated/FUN_1416cd660.c:13-28`; alta |
| `FUN_1416f82f0(self, other, id)` | `instance_number(id)` (conta ativos; aceita objeto/self/other/all/instância) | `decompiled/draw_gnarcier_annotated/FUN_1416f82f0.c:15-118`; alta |
| `FUN_1416b84f0` | `draw_sprite_ext(sprite, frame, x, y, xs, ys, rot, cor, alpha)` | portas validadas no F5: `door_annotated/gml_Object_oMal_Door_Flat_Draw_0.c:966` ↔ `Draw_0.gml:58` (cor `$ff0000` = `c_blue`, alpha `anim2`); alta. ⚠ Em lotes `-noanalysis` o Ghidra troca os rótulos dos dois floats `in_stack_...` e às vezes omite um parâmetro (compare `DRAW_GNARCIER_Draw_0.c:567-572` com `:823-828`); use a ordem canônica |
| `FUN_1416ce870(ref, DAT/*var*/, 0x80000000, &v)` | `v = var` de **builtin/escopo global** (a `FUN_1416cea80` é a de variável de instância) | `door_annotated/gml_Object_parDoor_Flat_Draw_77.c:176` (`working_directory`); alta |
| `FUN_1416d0720(ref, DAT/*var*/, 0x80000000, &v)` / `FUN_1416d0790(objId, ...)` / `FUN_1416cf840(objId, DAT/*var*/, 0x80000000, &v)` | `ref.var = v` / `obj.var = v` (escrita em outra instância/objeto) | `parGnarcier_Step_0.c:1349,357,363`; alta |
| `FUN_1416cfc30(ref, DAT/*var*/, 0x80000000, &v)` | `v = ref.var` (leitura em outra instância; ref vem de `ds_list_find_value`) | `parGnarcier_Step_0.c:1372,1384`; alta |
| `FUN_1416cfcc0(objId)` | prepara o escopo de `objId` para a `FUN_1416d0790` seguinte | `parGnarcier_Step_0.c:376-380`; média |
| slot `DAT_1420d5cb8` | variável builtin **`fps`** | tabela de nomes do exe: o slot guarda um ponteiro para o blob `…\0yprevious\0fps\0bbox_left…`; calibrado com `x` (slot `0x1420d58e8` → `…\0zoom\0x\0y…`) e `alarm` (`0x1420d5a48` → `…\0keyboard_string\0alarm\0persistent…`); usos: `DRAW_GNARCIER_Alarm_0.c:130`, `oFade_in_Create_0.c:183` (item 4 da fila); alta |
| `collision_rectangle_list` (YYC 2.2) | empilha `(x1, y1, x2, y2, obj, prec, notme, list, order)`; no GML atual a ordem é `(…, obj, list, prec, notme[, order])` — **reordenar no port** | `parGnarcier_Step_0.c:1306-1316`; média |
| `DAT_1420c6990/69a0/69b0` | `-0.5`, `0.5`, `1` (jitter do `DRAW_GNARCIER`) | bytes lidos do `.exe` com o `va_to_off` do `lift_yyc.py`; alta |
| `DAT_142182018`, `DAT_1421801a8`, `DAT_1421801b8` | `0` (`.bss`, montado na carga — mesma classe do `DAT_142181cd0`) | fora das 3 regiões mapeadas do exe; média |

## Constantes
`DAT_14...` e `_DAT_14...` são lidas direto do `.exe` pelo `lift_yyc.py`: `RValue` de 16 bytes (os 8 primeiros são um `double`) ou `float`/`double` soltos; argumentos de `lengthdir` são `float`. Convenções do compilador: um local `uint`/`undefined4` ao lado de um `undefined8` guarda tipo/flags do valor, e um `local_X = N;` com N pequeno marca a linha de código-fonte (descartado).

## Limites
O elevador não reconstrói laços `for/while`, `with`, `switch` nem acesso a arrays: mantém a estrutura do decompilador e marca `// ?? <linha>` o que não reconhece.

**Armadilha de `xmm0` (26/11/2026):** o Ghidra perde o primeiro argumento `double` de funções chamadas com `xmm0`. Por isso `FUN_1416cdc30(0)` é `random(<valor em xmm0>)`, e `FUN_1416cdc60(0xcccccccd, 1.1)` é `random_range(<xmm0>, 1.1)`: só o segundo argumento aparece. Nunca traduza o `0` para `random(0)`. Leia o asm (`DisassembleRange.java`) e siga `MOVSD XMM0,[DAT]` ou o registrador `XMM6..XMM15` carregado antes do laço; converta o `DAT` com o cabeçalho PE do `.exe`. Evidência: `parGnarcier_Step_0` (`decompiled/rmmal1_sun_disasm/`). O mesmo padrão aparece 31× em `oOrigin/Draw_0.c` (item 7 da fila).

## Diálogo (item 6, 27/11/2026)
| Função | Significado | Evidência |
|---|---|---|
| `FUN_1400ec080(self, other, &ret, 0, 0)` | `load_dialogue()`: chamada direta de script (é `gml_Script_load_dialogue`, `yyc-function-table.json`); na última linha de `oDlg_Mal1/2_Create_0`. **Não é** cópia de array nem `event_inherited` | `decompiled/load_dialogue_annotated/gml_Script_load_dialogue.c`; alta |
| `FUN_140109fe0(self, other, &ret, 0, 0)` | `ini_language()` (`gml_Script_ini_language`, `0x140109fe0`) | tabela de funções; alta |
| `FUN_141700ad0(secção, chave, -1)` | `ini_read_real(secção, chave, -1)`, seguido de `real()` e `round()` | só pelos argumentos e pelos valores do `.lang`; **média** (P47) |
| `DAT_1420da540` / `da730` / `da550` / `da320` / `da230` / `da340` / `da460` / `da240` | `ini_read_string` / `ini_key_exists` / `ini_close` / `object_get_name` / `round` / `real` / `asset_get_index` / `array_get_2D` | `yyc-dat-symbols.json`; alta |
| `FUN_141706ee0()` em `Create_0` | `event_inherited()`; o lifter o omite (vira `v70 = ?`), confira no `.c` | `gml_Object_oDlg_Mal1_Create_0.c:120`; alta |

## Pausa: páginas de opções e ptaloth (P68, P69; 30/12/2026)
| Função | Significado | Evidência |
|---|---|---|
| `FUN_1416abf10(&v, fn, self)` | cria um valor função: com `self` 0 é função solta (`sigil_struct`), com `param_1` é método ligado à instância | `ocontrol_pause_annotated/gml_Object_oControl_Pause_Create_0.c:380, 541, 548`; alta |
| `FUN_1416ab340(self, other, &ret, n, var, args)` | chama o método guardado numa variável (`draw_sigil(...)`) | `Draw_73.c:2852`; alta |
| `FUN_141693ca0(v)` | conversão para int64; seguido de `>> 4` com o ajuste de sinal é `div 16`, seguido de `/ 3` é `div 3` | `Draw_73.c:2428-2430`, `__draw_sigil_calcposy.c`; alta |
| `FUN_141944a50(v, n)` | `fmod`, usado como `mod` (confirma a leitura do P23) | `Draw_73.c:2454, 2476`; alta |
| `@@NewGMLArray@@` | literal de array (`[-1, -1, ...]`) | `gml_Script_anon_..._4554.c`; alta |
| `FUN_14002e450(arr, i)` + `func_0x1416ba8e0(*p, k)` | leitura `arr[i][k]`; `ba8f0` = tamanho | `Draw_73.c` (página de opções); alta |
| `FUN_14011fce0` / `FUN_140120200` / `FUN_1400dadf0` / `FUN_1400db280` / `FUN_140135c90` | `config_set` / `config_get` / `snd_click_enter` / `snd_click_back` / `real_string` | `yyc-function-table.json`; alta |
| `FUN_141700990(str)` | `ini_open(str)`: `config_set` e `config_get` a chamam com `"config"` (`0x1420b3318`, `0x1420b3320`) antes do `ini_write_string`/`ini_read_string` e do `ini_close` | `gml_Script_config_set.c`, `camera_annotated/gml_Script_config_get.c:57`; média |
| `FUN_1416f8030(self, other, obj)` | **inferido** `instance_activate_object(obj)`: só três chamadas, todas na página de opções (0x4f `oControl`, 0x4e `oCamera`, 0x40 `oPlayer`) antes de `alarm[0] = 1`, cujo `Alarm_0` chama `set_game_screen` no `oControl` e desativa tudo de novo. O asm (`decompiled/room_fn_asm/room_fns.asm`) trata `obj` como os alvos de um `with`: -1 = `self`, -2 = `other`, -3 = todos, e chama `0x1416b9890` na instância | `Draw_73.c` statements 0xde-0xe0; média-alta (P81) |
| `func_0x1416f8330()` | sem argumentos, no código de criação das salas `INIT` (sempre), `rmMM` (se `oControl.main_menu == 0`) e `rmIntro` (se `oControl.game_start == 0`); provável `room_goto_next()`, não confirmado: o corpo é só `MOV ECX,[0x14219b604]; JMP 0x1417c21c0` (um inteiro global, provavelmente a sala atual, passado adiante) | `mainmenu_annotated/gml_Room_*.c`, `decompiled/room_fn_asm/room_fns.asm`; baixa-média |
| `.bss` `0x142180940` / `0x142180948` | `""` (ajudante de string) / 0 (cópia de RValue): só `lea`, nenhuma escrita (`find_rip_refs`); ficam além do fim bruto do `.data` (`0xcd800`), então o `read_consts` mostra lixo neles | `sigil_struct`, `draw_sigil`; alta |

## Menu principal `oMainMenu` (4.1b; 30/12/2026)
O `Draw_0` (568 KB) não decompila (timeout de 1.200 s): leia `decompiled/omainmenu_draw0_linear/` (`scripts/DisassembleLinear.java`, varredura linear; o `DisassembleRange.java` segue o fluxo e perdeu 364 KB de casos de `switch`). Contador de statements: `MOV dword ptr [RBP + 0x868],N`.
| Função | Significado | Evidência |
|---|---|---|
| `FUN_14011fbe0(d, s, n)` | `d = s mod n` (o mesmo uso no `open_book`) | `Draw_0` logo e NEA; alta |
| `FUN_140017bd0(d, s, n)` | `d = s - n` (`n` inteiro) | `Draw_0` entrada; média |
| `FUN_1416e2370(i)` / `FUN_1416e2320()` / `FUN_1416e2400(n, args)` | `shader_set(i)` / `shader_reset()` / `shader_set_uniform_f` | `Draw_0` [845], [862] (índices 19 e 20 = `i_shd_bloom`, `i_shd_bloom_big` no `asset-order.txt`); média (pelo contexto) |
| `FUN_1416dc9a0(buf, fmt)` / `func_0x1416dcb00(buf)` | **inferidos** `vertex_begin` / `vertex_end` (ao redor de cada construção de buffer, antes do `vertex_freeze`) | `mainmenu_annotated/gml_Object_oMainMenu_Create_0.c`; média (P89) |
| `FUN_1416dcd10(buf, x, y, z)` / `FUN_1416dca20(buf, col, a)` | **inferidos** `vertex_position_3d` / `vertex_colour` (pela assinatura) | `mainmenu_fn_annotated/gml_Script_vertex_point_add.c:108, 138`; média (P90) |
| `FUN_14019f9f0` / `FUN_14019f490` / `FUN_14018b200` / `FUN_1400b8cc0` | `get_text` / `vertex_point_add` / `vertex_dodeca` / `iiem_shake` | `yyc-function-table.json`; alta |
| `.bss` `0x142182d48`, `0x142182d58`, `0x14217f140` | real 0 (cópia de RValue; 90, 218 e 9 `lea`, nenhuma escrita) | `find_rip_refs.py`; alta |
| `.bss` `0x14217f610` | `""` (`get_text`, ajudante de string) | `gml_Script_get_text.c:70, 117`; alta |
