# Investigação do save original (marco 3.4a, §2 passo 0)

> **Aprovado pelo usuário em 23/12/2026:** a §5 vale como lista de requisitos do Save V1, que será redesenhado do zero (1 slot, autosave nos pontos do original e ao fechar o jogo, sem save manual, carga automática ao iniciar, tecla de debug para zerar até existir menu). As perguntas da §4 não bloqueiam, porque o sistema antigo não será reproduzido.
>
> Rascunho original de 22/12/2026, escrito pelo agente `analyst` (só leitura). O Opus conferiu duas afirmações no `.c`: `save_game.c:311/318/326` chama `save_GENERAL`/`save_CONTROL`/`save_CHARACTER` (endereços da tabela de funções), e o `goto_map` do projeto (`GameMakerProject/scripts/goto_map/goto_map.gml:17`) salva por `START_GAME`, enquanto o YYC salva por `argument[1]` (`goto_map.c:89-108`). O resto ainda não foi conferido. A §5 espera a aprovação do usuário; a §4 (S9) espera as respostas do usuário e do autor. Limites da investigação: ver §6.

**Escopo:** só leitura. Fontes: GML do autor na raiz, `NativeAnalysis/decompiled/phase1_annotated/*.c` (linhas citadas), fixtures de `RecoveredAssets/Included Files/DATA/CHAPTER_TEMPLATES/` (offsets em bytes) e leituras do `RuntimeBaseline/NYKRA.exe`. Nas leituras do `.exe` foram feitas três coisas: (1) xref de `call rel32` contra `yyc-function-table.json`; (2) xref de `lea [rip]` para strings e ponteiros de builtin (`yyc-dat-symbols.json`); (3) leitura de constantes `.data`. Valores de buffer do GM: `u8=1, u16=3, s16=4, u32=5, s32=6, f32=8, bool=10, string=11`; `seek_start=0, seek_end=2`. "inferido" = sem prova direta.

## 0. Resumo

O save original não tem esquema, versão, checksum nem escrita atômica. Ele serializa **por reflexão todas as variáveis** de `oControl`, `oPlayer`, `oEo` e de cada instância da sala. Isso inclui ids de instância, de `ds_list`, de surface, de som e índices de asset. A gravação roda **em toda troca de sala**, em 4 arquivos, sem transação.

Os fatores que mais pesam para a manutenção são S10, S11, S12 e S13. Qualquer mudança no jogo (nível, objeto, variável, sprite, som) muda o significado das saves antigas. Uma sala já visitada passa a ignorar o `.rmlvl`.

Duas correções do documento antigo:
- **S6 refutado:** `save_game` grava os quatro arquivos.
- **Os templates não são copiados para o perfil.**

## 1. Fluxo real (confirmado)

| Passo | Evidência |
|---|---|
| `save_game` chama `save_GENERAL` → `save_CONTROL` → `save_CHARACTER` e depois grava `PROFILES/HEPTAVERSE_<PROFILE>/ROOMS/<CURRENTROOM>.SAVE` | `save_game.c:311/318/326` (`FUN_1401c2a30/1401a77f0/1401a0c30` = endereços da tabela); `:1442-1524` |
| Os únicos chamadores dos três `save_*` globais estão dentro de `save_game` | xref `0x1400be984/9ec/a54` |
| Chamadores de `save_game`: `oPlayer_Step_2` (PATH), `parDoor_Flat_Draw_77` (porta), `goto_map` (só com `argument[1]==1`) | xref `0x1404c30e9`, `0x14035dd6d`, `0x140101b76`; `goto_map.c:89-108`; raiz `oPlayer/Step_2.gml:259` |
| `goto_map` tem 13 chamadores: cutscenes, `oFADE_goto`, `oHeptagate`, elevadores, `oPlayer_Draw_73` | xref |
| Leitura: `map_load` chama `load_game` (só a sala) se `START_GAME`. Os globais são lidos só em `oControl/Other_4` (`load_GENERAL` → `map_load` → `load_CHARACTER` → `load_CONTROL`), em `KeyRelease_118` (F7, debug) e em `oMainMenu_old_Draw_0` | `map_load.c:3907`; xref `0x1406723ce/672975/6729cb`, `0x14070d774`, `0x14155a19d`; raiz `oControl/Other_4.gml:7-22` |
| Não existe evento Game End (`_Other_3`) em nenhum objeto, então fechar o jogo não salva | `yyc-function-table.json` (só há `CleanUp_0` de `oIie_start`/`oFullscreen`) |
| `GENERAL` = `string(CURRENT_PLANET)`, `string(CURRENTROOM)`, `u32 D_NUMBER`, `u8`, `u8` | `save_GENERAL.c:64-139`. O campo que o validador chama "version" é o `CURRENT_PLANET` |

## 2. Itens S1–S8

| # | Causa | Evidência | Estado | Consequência para o jogador |
|---|---|---|---|---|
| S1 | O writer não grava **nem a tag** quando: o array está vazio; `v[0]` é string; `v[0][0]` é string; ou o tipo não é number/int32/int64/string/array/bool (`undefined`, struct, method...). O leitor lê o 1º caractere do nome seguinte como tag. Tag fora de 1–5 não lê nada e continua, então a variável seguinte vira um nome truncado ("FPS" vira "PS") e se perde | `_save_type.c:158-188` (tabela `typeof`, saída sem escrita), `:206-207`, `:227-233`, `:272-283`; `_save_type_rec.c` idem; `load_CONTROL.c:1335-1402`, `:1946`; `chapter_4/CONTROL` off 311 `asset_layer\0FPS\0` | **confirmado** (estático + fixture) | Perdem-se 2 variáveis por ocorrência: a omitida fica com o valor do `Create` e a vizinha também. Nos fixtures as vizinhas perdidas são `oPlayer.solidtoothers`, `oEo.collide_object`, `oBook_UI.book_id` (rmMal_1p), `oHeptagate.an5` (rmMex_Heptagate), `FPS`, `_layer_n`, `GPL`, `drag_y`, `pause_obj` e `GPU`. A vizinha depende da ordem de `variable_instance_get_names` (inferido: a ordem muda entre builds) |
| S2 | 51 valores em 18 arquivos, **todos** `missing_or_unknown_payload`, ou seja, S1. Não é causa independente. Variáveis: `asset_layer`, `touch`, `TEST_ARRAY(2)`, `planet_name`, `_layer` (CONTROL ×6 cada), `book_desc` (CHARACTER ×6), `page_txt` ×5, `ui_s` ×3, `dia` ×1 | `Tools/phase1_validation_report.json` | **confirmado** | ver S1. 36 dos 51 estão nos `CONTROL` dos templates |
| S3 | Dentro de arrays, string tem tag 2. O leitor de array aceita só as tags 1, 3 e 4; o aninhado, só 1 e 4 | `_save_type_rec.c:439-469`; `_save_type_rec2.c:136-167`; `load_CONTROL.c:1582-1586`, `:1720-1722` | **confirmado estaticamente**; 0 casos nos fixtures | Num array misto (string fora da posição 0) a leitura desalinha dentro do array e no resto do arquivo |
| S4 | Todo número (number, int32 e int64) vira tag 1 + `f32`. `ds_list` também vai em `f32` | `_save_type.c:136-143`, `:473-505`; `_save_ds_list.c:205` | **confirmado**; risco condicional: nenhum valor ≥ 2^24 nos `CONTROL`/`CHARACTER` dos templates | Inteiros acima de 16.777.216 e frações perdem precisão. Hoje não há perda vista |
| S5 | `save_game` roda em toda troca de sala, antes do `map_load`. Grava 4 arquivos (S6), em média 9–21 KB pelos tamanhos dos templates. Também tem efeitos colaterais: destrói `oControl_Pause`, `parControlsTut`, `parFX`, `oFADE*`, `oFlash`, `oPadlock`, `oGatna`, `oAenox_bound`, `parPhysArray` (menos `oToka`) etc., e zera `fade`/`Clicked` das portas | `save_game.c:493-730`; raiz `oPlayer/Step_2.gml:259-269` | **confirmado**; custo de CPU não medido (inferido: baixo) | O risco vem da frequência × S7. `CURRENTROOM` gravado é a sala que se deixa, com o jogador a 1 px do PATH. Ao carregar, ele pode atravessar de novo na hora (inferido). A lista de objetos transitórios é fixa no código: objeto novo que não entra nela é salvo e recriado (inferido) |
| S6 | O ponto de persistência global **é o próprio `save_game`**. `PHASE2_PRIORITY_BUGS.md` §1 e o `save_load_system.gml` reconstruído ("grava só ROOM") divergem do binário | ver §1 | **refutado** (o ponto foi achado) | Todo PATH, porta ou `goto_map(...,1)` regrava `GENERAL`, `CONTROL`, `CHARACTER` e a sala. Nada salva fora disso (sem Game End, sem save manual) |
| S7 | `buffer_save` direto no caminho final, sem temporário, sem rename, sem verificação. O leitor só testa `buffer_load == -1` e o tamanho. Ordem: GENERAL → CONTROL → CHARACTER → ROOM | `save_game.c:1442-1524`; `save_GENERAL.c:154-205`; `save_CONTROL.c:703-756`; `save_CHARACTER.c:1702-1755`; `load_game.c:905-955`; nenhuma função de save referencia `file_copy`, `file_rename` ou `file_delete` | **confirmado estaticamente**; atomicidade do `buffer_save` do runtime não verificada | Fechar ou travar no meio deixa um arquivo truncado, aplicado em parte sem aviso, ou um conjunto de 4 arquivos de gerações misturadas |
| S8 | Nenhum dos 4 tipos tem magic, versão, comprimento ou checksum, e não há zlib (o zlib é só do `DATA/main`). Os templates **não são copiados**: são lidos no lugar quando `floor(game_loadchapter) > -1`. Só os 4 `load_*` referenciam `DATA/CHAPTER_TEMPLATES/chapter_` | `load_game.c:380-431`; `load_GENERAL.c:112-156`; xref de strings | **confirmado** | Os templates são dumps de uma sessão do autor (`CONTROL` com `mode=3`, `file_current`, `START_GAME=1` e handles, ver S11) e herdam S1/S11/S12 |

## 3. Problemas novos

| # | Causa | Evidência | Estado | Consequência |
|---|---|---|---|---|
| S10 | O `.SAVE` da sala **substitui o nível**: lê `mw`, `mh` e `planet` (u8), sobrescreve a grade global `map` (u16), chama `instance_activate_all` e `clear_objects` e recria só as instâncias salvas. Objeto por nome (`asset_get_index`). Se o nome não existe (-1), o registro **não é pulado** (não tem comprimento) | `load_game.c:966-1014`, `:1020`, `:1145-1213`, `:1248-1256`, `:1294-1313`, `:1411`, `:2979-2980` | **confirmado estaticamente** | Mudança no `.rmlvl` (colisão, objetos novos) nunca chega a quem já visitou a sala. Os tiles vêm do `.rmlvl` e a colisão vem do `.SAVE`, o que dá parede invisível ou buraco (inferido). Objeto renomeado ou removido desalinha o resto da sala (instâncias lixo) |
| S11 | **Handles e ids salvos como número** e restaurados com `variable_instance_set` se a variável existir. Fixture `chapter_4`: `CONTROL.collision_list=[100015,101660]` (off 569), `PLAYING_MUSIC=[400321,0,400002]` (452), `asset_list=[3,4]` (ids de `ds_list`, 1196), `file=0` (1240); `CHARACTER.aenox_surf=3616` (2415), `aenox_re_snd=400063` (2055). Flags de fluxo também são restauradas: `START_GAME`, `game_start`, `main_menu`, `mode`, `game_loadchapter` | `save_CONTROL.c:545`; `save_CHARACTER.c:791,1539`; `load_CONTROL.c:1335,1432,1464`. O autor remendou só `asset_list`: `load_CONTROL.c:2058-2104` (`if !ds_exists → ds_list_create`) | **confirmado** (estático + fixture) | Referências penduradas ou trocadas: surface inexistente, som errado, lista de outro dono (inferido). O remendo mostra que o autor bateu nisso |
| S12 | **Índices de asset salvos como número:** `sprite_index` (s16) no cabeçalho de cada instância; `MUSIC`/`MUSIC_ID=[649,-1,39]` (= `sndOMWARN`, `sndAmb_inside`) | `save_game.c:871-880`; `CONTROL` off 176, 1595; `sounds-metadata.json` | **confirmado** | Qualquer build que adiciona ou remove sprite ou som muda o significado das saves antigas: sprite ou música errados |
| S13 | `map_load` enche `collision_list` e depois chama `load_game`, que destrói e recria as instâncias **sem refazer a lista**. Em `Other_4`, o `load_CONTROL` ainda põe ids da sessão anterior. O laço de `COLLIDE`/`parEntity_Step_2` pula ids inexistentes (`instance_exists`) | `phase1_lifted/gml_Script_map_load.gml.txt:819-870`; `map_load.c:3907`; `load_game.c` não toca `collision_list`; `PORT_LOG.md:436-437`; o único reconstrutor é a raiz `oControl/Alarm_1.gml:1-6`, e ninguém na raiz arma `alarm[1]` | **confirmado estaticamente** (ordem); efeito em jogo não testado | Em toda sala revisitada (todas têm `.SAVE`, S5) some a colisão entidade × entidade: porta pesada, plataformas, `parPhysics` |
| S14 | No cabeçalho da instância, `speed`, `direction`, `friction`, `gravity`, `image_index` e `image_speed` vão em **s16** (inteiro). `image_xscale/yscale/angle` não são salvos | `save_game.c:835-898`; `CONTROL` de `chapter_4`: `oControl.image_index=31556`, perto do limite de 32767 | **confirmado estaticamente** | Frações viram 0 ou truncam: `image_speed 0.5` → 0 (animação parada), `gravity 0.2` → 0. Sprite espelhado volta a 1 (inferido) |
| S15 | Escolha de capítulo: das salas do template só a sala inicial é lida. `game_loadchapter = -1` no fim de `Other_4`, e as salas seguintes vêm de `PROFILES/.../ROOMS` (partida anterior?). `oMainMenu_Draw_0` usa `directory_exists`/`directory_destroy` + `"PROFILES/HEPTAVERSE_"`, mas não foi decompilado | raiz `oControl/Other_4.gml:29`; `load_game.c:380-431`; xref de builtins/strings; `chapter_3` tem 6 `.SAVE`, 5 nunca lidos | **parcial** | Mundo de outra partida misturado, ou salas do capítulo "zeradas". Apagar a pasta inteira sem backup (inferido) |
| S16 | Ferramentas e reconstrução divergem do binário (não afeta o jogador; afeta o Save V1): validador lê a tag 4 de array como int64 (8 bytes), mas o writer grava bool (1 byte); rótulo "version" errado; `save_load_system.gml` com endereços errados no cabeçalho, tag 6 inventada e `EO_SPAWN` no `GENERAL`; `goto_map` do projeto salva por `START_GAME` em vez de `argument[1]==1` | `Tools/validate_formats.py:227,311,375` × `_save_type_rec.c:396-433`; `ReconstructedGML/phase1_core/save_load_system.gml:2-14,47,96`; `GameMakerProject/scripts/goto_map/goto_map.gml:17` × `goto_map.c:89-108` | **confirmado** | Corrigir antes de usar como referência do 3.4b |

## 4. S9: sintomas (perguntar ao usuário e ao autor)

| Sintoma provável | Causas |
|---|---|
| Perdi o progresso ao fechar ou quando o jogo travou | S6 (só salva em troca de sala, sem Game End), S7 |
| Save "corrompido" depois de uma atualização | S10 (objeto renomeado), S11, S12, S1 (outra vizinha perdida), S8 (sem versão) |
| Nível diferente do original, parede invisível, objeto novo que não aparece | S10 |
| Atravesso portas, plataformas ou caixas ao voltar a uma sala | S13 |
| Animação parada, objeto flutuando ou virado ao voltar | S14 |
| Música ou sprite errado depois de carregar | S11, S12 |
| Carrego na sala errada ou passo de sala sozinho | S5 (save antes do `map_load`; inferido) |
| Livro, diálogo ou cutscene repetidos ou com estado errado | S1 (`book_id`, `an5`, `page_txt`, `dia`) |
| Escolher capítulo traz estado de outra partida | S15 |

Perguntas:
1. Quais sintomas os jogadores relatavam, em que build, e se havia passos para reproduzir?
2. Os problemas surgiam depois de **atualizar** o jogo com saves antigas (S10/S12)?
3. O autor mudava níveis já visitados e via as mudanças "não pegarem"?
4. "Novo jogo" ou escolha de capítulo apagava `PROFILES/HEPTAVERSE_n` (S15)? Havia mais de um perfil?
5. Havia save manual ou só autosave na troca de sala? Fechar o jogo perdia o progresso?
6. Lembra de crashes por surface, `ds_list` ou instância inexistente depois de carregar (o remendo de `asset_list` sugere que sim)?
7. Por que o bloco que apagava `*.SAVE` em `oControl/Create_0.gml:58-69` foi comentado?
8. Os templates de capítulo foram gerados jogando a própria build (dump do perfil do autor)?

## 5. O que o Save V1 tem de evitar (para aprovação)

1. Serialização por reflexão: o Save V1 usa um esquema explícito, campo a campo, com versão.
2. Gravar handles ou ids de runtime (instância, `ds_*`, surface, som) e flags de fluxo (`START_GAME`, `mode`...).
3. Gravar índices de asset; usar nomes estáveis.
4. Deixar o save da sala substituir a geometria ou as instâncias do `.rmlvl`: salvar só deltas de estado (inferido como direção, decidir no 3.4b).
5. Registros sem comprimento: tipo ou objeto desconhecido tem de ser pulável e reportado.
6. Tipos perdidos: números em f64, int64 inteiros, sem s16/u8 para estado.
7. Escrita no lugar e conjunto sem transação: temporário + verificação + troca do ponteiro, um snapshot por gravação.
8. Ler templates como se fossem perfil: semear uma vez, numa cópia validada.
9. Efeitos colaterais na gravação (destruir instâncias) e listas fixas de objetos transitórios.
10. Depender da ordem de `variable_instance_get_names`.

## 6. O que não foi verificado

- Como o `oMainMenu_Draw_0` (568 KB, não decompilado) usa o `directory_destroy` (S15), e quem põe `game_loadchapter > -1`.
- Quem arma o `oControl.alarm[1]` no YYC: só a raiz foi procurada, então o efeito do S13 em jogo não está provado. Nenhum item foi testado em F5 ou em execução.
- O comportamento do `buffer_save` no runtime (gravação parcial, `buffer_seek_end` com offset -1 em `load_game.c:924-955`) vem da documentação do GM, não de teste.
- O que os 13 chamadores do `goto_map` passam em `argument[1]`, ou seja, quais deles salvam de fato (inclusive o caminho da morte no `oPlayer_Draw_73`).
- Que `load_game` e `load_CHARACTER` usam o mesmo despacho de tags do `load_CONTROL`, pelo número igual de builtins. Só o `load_CONTROL` foi lido linha a linha.
- A perda da vizinha no S1 supõe que os nomes truncados ("PS", "olidtoothers") não existem como variáveis. Isso vale para os fixtures; outros builds não foram conferidos.
- A varredura do S4 cobriu os valores de topo dos `CONTROL`/`CHARACTER` dos templates (só a primeira instância), não as saves de sala nem o `oEo`.
- A atribuição de chamadores nos xrefs usa a entrada anterior mais próxima da tabela de funções. Todos os resultados pareceram plausíveis, mas não foram conferidos no Ghidra.
- Os scripts auxiliares de leitura ficaram em `F:/temp` (`xref_save.py`, `rd.py`, `strx.py`, `fnrefs.py`, `dumpvars.py`, `maxnum.py`), fora do repositório.
