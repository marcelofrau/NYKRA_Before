# Save V1: desenho (marco 3.4b)

> **Aprovado pelo usuário em 23/12/2026** ("tudo aprovado"), com as seis escolhas padrão: porta aberta não persiste; retomada na sala de destino e no checkpoint depois da morte; o `oOrigin` não repete a intro ao carregar; `oEo` só com flags, no 4.6; `MED_INV` por nome de item quando existir (desvio, linha na §7); F8 zera o save. Substitui o desenho binário de 2026-11 (cabeçalho `NYKRASV\0` + SHA-256), que está no histórico do git. Os requisitos são a §5 do `SAVE_INVESTIGATION.md`, aprovada em 23/12 (`8c59fd6`). O levantamento do estado veio do `analyst` em 23/12; os scripts de leitura dele ficaram em `F:/temp/sv1/`, fora do repo. Nenhum código de save existe ainda; os stubs atuais continuam só registrando no log.

## 1. Decisões do usuário (23/12)

- O sistema antigo não é reproduzido nem lido: as saves e os templates antigos ficam intocados.
- 1 slot. Autosave nos pontos do original e ao fechar o jogo. Sem save manual.
- Carga automática na partida. Uma tecla de debug zera o save até existir o menu (`rmMM`).

## 2. Formato

- Um arquivo JSON, `SAVE_V1/slot0.json`, no sandbox do projeto (`%LOCALAPPDATA%\NYKRA_VerticalSlice`). Nunca `PROFILES/`.
- Por que JSON e não o binário antigo: o GML não tem SHA-256 nativo, `json_stringify`/`json_parse` existem no LTS 2026 (`fnames`, `GmlSpec.xml:7539-7663`), e dá para ler e conferir o arquivo à mão.
- Envelope: `{ "format":"nykra-save", "version":1, "sha1":"<sha1_string_utf8 do corpo>", "body":"<corpo em JSON>" }`. O corpo vai como string para o hash não depender da ordem das chaves.
- Esquema explícito, campo a campo (§5.1). Nada de reflexão, ids de instância, `ds_*`, surfaces ou índices de sprite/som (§5.2, §5.3). Números em real de 64 bits (§5.6).
- `version` desconhecida, hash errado ou JSON inválido: o arquivo é rejeitado, registrado no log e tenta-se o `.bak`. Campo desconhecido é ignorado e registrado; campo ausente fica com o valor do `Create` (§5.5).

## 3. O que vai no save (slice: `rmMal_Origin`, `rmMal_1`, `rmMal_o1`)

```
body = {
  "world":  { "room":"rmMal_1", "d_number":7118, "intro_done":true, "flags":{} },
  "player": { "x":242.5, "y":181, "facing":1,
              "checkpoint":{ "room":"rmMal_Origin", "x":360, "y":134 },   // SAVE_prev_*
              "books":[4] },
  "levels": { "rmMal_1": { "level_sha1":"...", "removed":["oBook@224,177","oDlg_Mal1@295,167"] } }
}
```

| Campo | Origem no jogo | Evidência |
|---|---|---|
| `world.room` | `CURRENTROOM` | `map_load.gml:14` |
| `world.d_number` | `D_NUMBER` (muda a cada morte, aparece em diálogo) | `oControl/Create_0.gml:5`, `oPlayer/Draw_75.gml:37` |
| `world.intro_done` | fim da intro do `oOrigin` (`oControl.game_start = 0`) | `oOrigin/Draw_0.gml:276` (projeto) |
| `world.flags` | `GAME_CHAPTER`, `CHAPTER`, `EO_SPAWN` etc. **por nome**; vazio no slice | `oControl/Create_0.gml:13,140,151-167` |
| `player.x/y/facing` | posição de retomada (ver §4) | — |
| `player.checkpoint` | `SAVE_prev_rm/x/y`, usado no respawn da morte | `oPlayer/Draw_73.gml:47-51,71` |
| `player.books` | conteúdo de `oPlayer.books` (`book_text` do `.rmlvl`, não é índice de asset) | `oPlayer/Create_0.gml:61`, `oBook/Draw_0.gml:20` |
| `levels.<n>.removed` | instâncias do `.rmlvl` que sumiram de vez (`oBook` pego, diálogos `one_off`) | `parDialogue/Create_0.gml:18`, `oBook/Draw_0.gml:22` |
| `levels.<n>.level_sha1` | `sha1_file` do `.rmlvl` na hora do save | — |

Fora do slice, entram quando o objeto for portado (cada um com uma linha neste documento): `PLANET_FOUND`, `has_telarod`/`aenox`/`can_boldemo`, `STATS`, `RESPAWN_RM`, estado do `oEo` (`INTEGRATED`, `integration`, `ui_can`, `alive`), `MED_INV` por nome de item, `locked` de portas e baús, flags de cutscene.

Não vai: configurações (`VOLUME`, `CONTROLS`, `SHAKE`, `LANGUAGE_FILE`: são do `config`), flags de fluxo (`mode`, `START_GAME`, `game_start`, `main_menu`), handles, timers, animação, `CURRENT_PLANET` (vem do `.rmlvl`), instâncias criadas em jogo (`oFx`, `oBook_UI`: quem as cria roda de novo).

## 4. Identidade de instância e deltas por nível

- O `.rmlvl` não tem id por instância (`s16 x, s16 y, s16 depth, nome` + payload; `map_load.gml:163-215`). A chave é `objeto@x,y` **do arquivo** (o `_ox,_oy` lido no `map_load`, não o `x,y` de execução). Ela é única nos 6.653 registros dos 183 níveis.
- O nível sempre vem do `.rmlvl`; o save só remove o que está em `removed` (§5.4). Chave que não existe mais no nível: descartada e registrada. Se o `level_sha1` mudou, aplica do mesmo jeito e registra o aviso.
- Só classes numa lista branca podem entrar em `removed` (no slice: `parDialogue` com `one_off`, `oBook`). Assim um objeto que se destrói sozinho na carga ou é desativado por região não vira delta por engano. A lista é explícita no script, não fixa no save (§5.9).
- O `map_load` guarda, por nível carregado, a lista `chave → instância` das classes da lista branca. Na hora do save, chave cuja instância não existe mais entra em `removed`. **A confirmar na 3.4c:** se o jogo desativa instâncias (`instance_deactivate_*`), porque `instance_exists` devolve falso para desativadas.

## 5. Quando grava e quando lê

Os ganchos já existem no código do autor e no port; o V1 implementa os nomes que hoje são stubs, sem mexer nas cópias verbatim:

| Gancho | Quem chama | V1 |
|---|---|---|
| `save_game()` | `goto_map(..., 1)`, `parDoor_Flat/Draw_77`, `PATH` | captura os deltas do nível que se deixa (antes do `clear_objects`) e agenda a gravação com `call_later` para depois da carga do nível novo, com o jogador já posicionado. Assim a sala gravada é a de destino, não a que se deixa (corrige o S5) |
| fechar o jogo | evento Game End (`Other_3`, novo no `oControl`, linha na §7) | grava a sala atual, os deltas e a retomada no `checkpoint` da sala, não no meio dela (evita retomar no meio de cutscene) |
| `load_GENERAL()` | raiz `oControl/Other_4.gml:7` | lê o arquivo; se válido, põe `CURRENTROOM` (a raiz então chama `map_load` dessa sala) e `oControl.game_start = 0` antes do `map_load`, para o `oOrigin` não repetir a intro |
| `load_game()` | `map_load`, depois dos spawns | remove as instâncias em `levels.<sala>.removed` |
| `load_CHARACTER()` | raiz `Other_4`, depois do `map_load` | aplica `player.*` |
| `load_CONTROL()` | raiz `Other_4` | aplica `world.d_number` e `world.flags` |
| `map_save()` | editor do `oControl/Draw_73` | continua stub: é do editor de níveis |

Sem save, `load_GENERAL` deixa `CURRENTROOM = ""` e a raiz começa jogo novo em `rmMal_Origin`, como hoje. Na morte, `goto_map(SAVE_prev_rm, death_final==0)` já salva pelo caminho normal.

## 6. Gravação segura (§5.7)

1. Monta o corpo, calcula o `sha1`, grava `slot0.tmp`.
2. Relê `slot0.tmp`, faz o parse e confere o hash. Se falhar: registra, apaga o `.tmp` e mantém o save anterior.
3. `slot0.json` → `slot0.bak` (apaga o `.bak` antigo antes), depois `slot0.tmp` → `slot0.json`.
4. Leitura: `slot0.json`; se inválido, `slot0.bak`; se nenhum, jogo novo. Tudo registrado no `f5.log`.

A gravação não destrói instâncias nem muda estado do jogo (§5.9). **A confirmar na 3.4c:** se o `file_rename` sobrescreve o destino e se respeita o sandbox (o manual online não abriu); por isso o passo 3 apaga antes de renomear.

## 7. Debug e testes

- **F8** (livre na raiz e no projeto; F7 é o load de debug do original, F9 e F10 já têm uso) zera o save: apaga `slot0.json` e `slot0.bak` e registra no log. Sai quando o menu existir.
- Testes Python: estrutura (os scripts existem, só gravam em `SAVE_V1/`, nenhum toca `PROFILES/`, a lista branca bate com este documento) e um codec Python de referência do envelope (hash, versão, rejeições).
- F5 (usuário): pegar o livro e passar por uma porta, fechar, abrir → volta na sala com o livro no inventário e sem o `oBook`; morrer e fechar → volta no checkpoint; F8 → jogo novo com intro; corromper o `slot0.json` à mão → carrega o `.bak` com aviso no log.

## 8. Fora do V1

Vários slots e menu de carregar (com o `rmMM`), save manual, migração de saves antigas, semear capítulos a partir dos templates (§5.8: se um dia for preciso, um semeador próprio e testado).

> Os vários slots e o menu de carregar passam para o 3.4d (§9).

## 9. 3.4d: perfis Heptaverse e histórico de saves (aprovado pelo usuário em 30/12)

Pedido do usuário (30/12): vários saves para carregar um ponto do passado, ligados aos perfis Heptaverse do menu; o jogo novo nunca apaga nada, "o menos destrutivo possivel". A proposta foi aprovada em 30/12 ("manda bala"), com estas respostas:
1. "uma por sala e ao fechar o jogo, pra rotacionar o save ne.. agora autosave pode ser mais granular". Lido assim: o autosave gira um arquivo atual e pode ficar mais frequente; o histórico ganha uma entrada por sala nova e outra ao fechar o jogo.
2. Poda: "nenhuma por enquanto".
3. HISTORY como 4ª opção do perfil.
4. Capítulos 2-7: "aparecem apagados".
5. F8: "fica como um debug temporario nosso e depois no final a gente tira".
6. Apagar perfil: "seria legal existir com confirmacao, movendo pra pasta trash".
7. Ordem 3.4d1 → 4.1c → 3.4d2: "sim".

### 9.1 O que o original tem (fonte: `oMainMenu/Create_0.gml` do projeto, statements do YYC entre colchetes; `dlg_eng.lang` `[GENERAL]`)

- 7 perfis, `hept_profile[0..6]`, um por pasta `PROFILES/HEPTAVERSE_1..7` ([294]-[303]); `global.PROFILE = hept_sel + 1`.
- Perfil vazio: `CREATE HEPTAVERSE`. Perfil cheio: `INITIATE HEPTAVERSE`, `options`, `CHAPTER SELECT` (`1-ORIGIN` .. `7-REALITY`), com a confirmação `OVERWRITE THIS HEPTAVERSE?` `yes`/`cancel` (`close_chapter_sure`, [6], `Draw_73`).
- O fim do menu apagava a pasta do perfil (S15); no projeto isso já não existe (P86).
- O desenho da tela ([13-300] do `Draw_0`) é o 4.1c. O 3.4d define os dados e o que cada opção faz.

### 9.2 Duas camadas por perfil

- **Atual** (`current.json` + `current.bak`): gira a cada autosave (porta, `PATH`, `goto_map(...,1)`, fechar o jogo), como o `slot0` do 3.4c. Pode ficar mais granular depois sem encher o disco.
- **Histórico** (`h000001.json`, ...): entra uma entrada quando a sala gravada é diferente da sala da entrada mais nova, ao fechar o jogo e num jogo novo. **Uma entrada nunca é reescrita nem apagada.**
- Carregar: `current.json`; se inválido, `current.bak`; depois o histórico, da entrada mais nova para a mais velha.
- Tamanho: o `slot0.json` atual tem 427 bytes. Sem poda por enquanto (resposta 2).

### 9.3 Arquivos (no sandbox, nunca `PROFILES/`)

```
SAVE_V1/hept1/current.json      atual (gira)
SAVE_V1/hept1/current.bak       o atual anterior
SAVE_V1/hept1/h000001.json      histórico, imutável, numerado em sequência
SAVE_V1/hept1/*.tmp             só durante uma gravação
...
SAVE_V1/hept7/
SAVE_V1/trash/                  perfis apagados pelo jogador (3.4d2)
SAVE_V1/slot0.json, slot0.bak   legado do 3.4c: copiado uma vez, nunca apagado nem lido depois
```

- Pasta `hept<PROFILE>`, `PROFILE` 1..7 como no original.
- Envelope e hash iguais à §2. O corpo ganha `meta`, que entra no hash: `{ "time":"2026-12-30 21:14:03", "reason":"room", "from":-1 }`. `reason` ∈ `room`, `quit`, `new-game`, `migrated`, `load`. `from` = número da entrada carregada (`load`) ou -1. `time` montado com `current_year` etc., sem locale.
- Jogo novo: corpo `{ "fresh": true, "meta": ... }`, sem `world`/`player`. Ao carregar, começa jogo novo naquele perfil.
- Cada arquivo é gravado em `.tmp`, relido e conferido pelo hash, e só então renomeado. Se falhar, o `.tmp` é apagado e os arquivos que já existiam ficam como estavam. Uma entrada nova nunca ocupa um nome que já existe.
- A lista do histórico vem de `file_find_first("SAVE_V1/hept<N>/h*.json")`. O selftest do boot confere que o `file_find` funciona no sandbox.

### 9.4 O que cada ação faz

| Ação | Efeito em disco |
|---|---|
| `CREATE HEPTAVERSE` (perfil vazio) | nada até o primeiro autosave |
| `INITIATE HEPTAVERSE` | carrega (§9.2); se for jogo novo, começa a intro |
| autosave | gira o atual; acrescenta uma entrada se a sala mudou ou se o jogo está fechando |
| `CHAPTER SELECT` → `1-ORIGIN` → `yes` | guarda o atual no histórico (se ainda não estiver lá), escreve o marcador de jogo novo no atual e no histórico, começa a intro |
| `CHAPTER SELECT` → `2..7` | aparecem apagados e não fazem nada (resposta 4; linha P no 4.1c) |
| **HISTORY** → entrada K → `yes` (3.4d2) | guarda o atual como no jogo novo, escreve o corpo de K como atual e como entrada `load` (`from: K`), carrega |
| apagar perfil (3.4d2) | confirmação; a pasta `hept<N>` vai inteira para `SAVE_V1/trash/hept<N>_<data>`, copiada e conferida antes de sair do lugar |
| F8 (debug nosso, sai no fim) | o mesmo que `1-ORIGIN`, sem tela; a gravação fica desligada até reiniciar |

No menu, o perfil conta como cheio quando tem um estado para retomar (substitui o P87). Caso aceito: se o jogador começa um jogo novo e fecha durante a intro (sem autosave, `game_start == 1`), o próximo boot lê o marcador e começa de novo. Nada se perde.

### 9.5 Migração do 3.4c

Na primeira partida com o código novo, se o `hept1` não tem arquivos e o `SAVE_V1/slot0.json` (ou o `.bak`) é válido, o corpo dele vira `hept1/current.json` e `hept1/h000001.json`, com `reason: "migrated"`. O `slot0.*` fica onde está e não é lido de novo. Registro no `f5.log`.

### 9.6 A tela HISTORY (3.4d2, depois do 4.1c; é desvio, ganha uma linha P)

- É uma quarta opção no submenu do perfil cheio, depois de `CHAPTER SELECT`, desenhada com a fonte, as cores e os sons da lista de capítulos portada no 4.1c.
- Uma linha por entrada, a mais nova em cima: `#12  30/12 21:14  rmMal_1  room  2 books`. Uma entrada estragada aparece como `damaged` e não carrega.
- ↑/↓ escolhem e → pede a confirmação `LOAD THIS POINT?`, com o `yes`/`cancel` do original (`chapter_loady/n`). ← volta.
- Textos novos em inglês, direto no código, porque o `dlg_eng.lang` é Included File e não se edita.

### 9.7 Ordem

1. **3.4d1**: as duas camadas, a migração, o F8 sem apagar e o menu lendo o perfil 1. A tela continua com o P88.
2. **4.1c**: a tela Heptaverse do asm, lendo os 7 perfis.
3. **3.4d2**: a tela HISTORY e o apagar perfil com lixeira.
