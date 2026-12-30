# NYKRA: Before — Plano Mestre de Reconstrução

**Criado em 17/11/2026; revisões gerais em 24/11/2026 e 04/12/2026.** O objetivo final é um projeto GameMaker editável que reproduza o NYKRA: Before original (183 níveis, 7 planetas, saves funcionando), com os bugs conhecidos corrigidos. A estratégia é avançar por marcos pequenos, cada um com aceite objetivo e validação do usuário (F5 na IDE) antes do próximo.

## Como usar este documento

- **Agente começando uma sessão:** leia nesta ordem:
  1. §0 (estado);
  2. **§0.6** (como trabalhar; obrigatório);
  3. §0.7 (fila: pegue **só o primeiro item aberto**);
  4. §0.5 (procedimento técnico de port);
  5. §0.8 (mapa de todos os submarcos, para saber onde o item se encaixa);
  6. §7 (provisórios).

  As regras curtas estão em `AGENTS.md` ("Reconstruction rules"). Os relatórios de cada port vão em `PORT_LOG.md`.
- **Histórico:** os marcos 3.0–3.2c, o bloqueio dos tiles, os levantamentos de 19/11 e as atualizações de 22–23/11 estão em `PLAN_HISTORY_2026-11.md`. Antigas referências a `§1.3c` apontam para lá (seção B). O estado de 24/11, a revisão de 24/11 e a fila com o histórico dos itens 1–8 até 04/12 estão em `PLAN_HISTORY_2026-12.md`.
- **Regras de segurança:** continuam valendo as de `PHASE3_EXECUTION_PLAN.md` §1, resumidas em §4.

---

## 0. Onde estamos (30/12/2026)

**30/12 (fim da noite):** desenho do 3.4d (perfis Heptaverse e histórico de saves, `SAVE_MIGRATION_DESIGN.md` §9) **aprovado pelo usuário em 30/12** ("manda bala"), com as respostas: 1 "uma por sala e ao fechar o jogo, pra rotacionar o save ne.. agora autosave pode ser mais granular" (lido como: um arquivo corrente rotativo por perfil a cada autosave; uma entrada imutável de histórico por sala nova e ao fim do jogo); 2 sem poda "por enquanto"; 3 HISTORY como 4ª opção do perfil; 4 capítulos 2-7 "aparecem apagados"; 5 F8 "fica como um debug temporario nosso e depois no final a gente tira"; 6 apagar perfil com confirmação, movendo para uma pasta trash; 7 ordem 3.4d1 → 4.1c → 3.4d2 "sim". **3.4d1 (item 26, armazenamento) implementado; F5 do usuário 30/12 positivo em todas as linhas (palavras no item 26 e no `PORT_LOG.md`)**: pasta `SAVE_V1/hept<PROFILE>/` com `current.json`/`current.bak` e histórico `h000001.json`... só de acréscimo; F8 grava um marcador de jogo novo e não apaga nada; o `slot0.json` do 3.4c é copiado uma vez para o `hept1`. Atualizam P71 e P87. Suíte: 154 testes, só o erro conhecido de `test_save_v1_format`. Falta: o F5 do usuário (`SESSION_HANDOFF.md` §3), depois 4.1c, 3.4d2 e 4.1d.

**30/12 (noite):** item 25 (4.1b): salas de boot `INIT` e `rmMM` e objeto `oMainMenu` (697) portados; **o F5 do usuário (30/12) aprovou** em `2c35b22` (4.1b) e `c52dcdf` (`LIGHTING`); análise em `b2cd891`. Duas correções durante o F5: `_snd` local no `Draw_0` (renomeado `_vsnd`) e os índices de asset do original (459, 690, 572) trocados pelos nomes do projeto. Decisões do usuário: seguir o plano 4.1b/4.1c/4.1d; o "jogo novo" não apaga nada; a ideia de vários saves para voltar a um ponto do passado vira a proposta 3.4d (histórico de autosaves e tela "load" do menu), a desenhar e aprovar antes de código. Levantamento: o menu original tem uma tela de perfis "Heptaverse" presa ao save antigo `PROFILES/HEPTAVERSE_n`, e o fim do menu apaga `PROFILES/HEPTAVERSE_<PROFILE>` sem guarda (S15). Esta etapa **não porta a tela Heptaverse** (P88; vem no 4.1c com o 3.4d). Ferramenta nova `DisassembleLinear.java` (o `Draw_0` de 568 KB sai do asm linear). Portados também `get_text`, `vertex_point_add`, `vertex_dodeca`, `iiem_shake`, 13 `sound_voice_*`, shaders `i_shd_bloom`/`i_shd_bloom_big`, sprite `sNea_boot`, 111 sons, `sndMM_startup`, `sndNEA_greets` e `LOGO_NEW.png`. Efeito colateral: `generate_lighting.py` reativou 3 blocos verbatim do `LIGHTING/Draw_73` (brilho de `oFx_Spark`, `oFlash_lighting`, `oFx_poly`), que mudam o pouso e o respawn. Novos atalhos P85-P91 (F5 ok 30/12). Suíte no worktree limpo do `2c35b22`: 152 testes, só o erro conhecido de `test_save_v1_format`. Pedido do usuário depois do F5: logs incrementais (`f5.log` + 4 anteriores); feito em `3ee858e`, F5 do usuário 30/12: "rodei algumas vezes ja.. e ta tudo ok" (`scripts/debug_log`), ferramenta de debug, sem linha P. O push vem junto com o commit de docs.

**30/12 (depois):** item 24 (4.1): páginas de opções (P68) e ptaloth (P69) do `oControl_Pause` portadas do YYC, mais `config_set`, `snd_click_back`, `snd_click_enter`, `sPixel` e 8 sons; `config_get` corrigido (o 3º argumento é um tipo, com 1 devolve real; fecha P15 e muda o boot). **O F5 do usuário aprovou** (16 linhas; palavras no `PORT_LOG.md`); commits `d4b5c54` (análise dos lotes `mainmenu*`, só análise, sem código) e `495f6b6` (páginas, `config_get`, assets), com push (`0e3506a`). Fecham P68, P69 e P15; novos atalhos P81-P83 seguem abertos. Pedido do usuário no F5: esconder a linha Gamepad da página de opções (P84), `f539143`, F5 do usuário 30/12: "confirmado.. pode seguir". Suíte em `495f6b6`: 141 testes, só o erro conhecido de `test_save_v1_format`. Começou o levantamento do resto do 4.1 (boot `INIT → rmMM → rmMAIN`, `oMainMenu`). 

**28–30/12:** F5 do usuário na tabela de 15 linhas do handoff de 23/12, com correções no caminho (save sem jogador no load, pausa que caía por `D_NUMBER`, áudio com handle -1 P74, `MUSIC_GROUP` vazio P75, ícones do gamepad P76/P77/P78, controle no menu de pausa P79). Tudo aprovado (palavras no `PORT_LOG.md`); commitado por grupo, cada commit passando a suíte sozinho num worktree limpo, e com push: `b6dcb44` (item 20, 3.3e), `8cad002` (item 22, pausa), `d2b8940` (item 23, Save V1), `84acdfe` (item 21, 4.1a `oControl` original), `4f653e6` (P77/P78, botões Xbox). Suíte: 139 testes, só o erro conhecido de `test_save_v1_format`. A IDE do usuário passou para `2026.1.1.34` (runtime `2026.1.1.30`). Abertos: páginas de opções e ptaloth da pausa (P68, P69) e o pedido do usuário de o A do gamepad passar o diálogo, como ↑.

**23/12:** F5 do usuário nos nove pontos do handoff de 22/12 (palavras no `PORT_LOG.md` e no `SESSION_HANDOFF.md`); commitados e com push, um por vez, cada um passando a suíte sozinho num worktree limpo: `8782c9a` (P61), `59bb900` (item 9, P24), `dc9b83d` (item 15), `841a4a7` (3.3e `hurt_player` P22 e `create_flashline`/`oFlashline` P27), `371e3a6` (`goto_map`). A tela de morte aparece vermelha mas sem o texto: é o `oPlayer/Draw_75` original, e `string_wordbreak` e `string_n` eram stubs. Portados no mesmo dia, **sem commit e sem F5** (item 18 da §0.7). Suíte: 122 testes no checkout, só o erro conhecido de `test_save_v1_format`. O parágrafo de 22/12 abaixo vale como histórico. **Depois, 23/12:** itens 18 (`0925418`) e 19 (`0d6123b`, `set_controls`) aceitos pelo usuário e com push; **item 20** (últimos stubs do `oPlayer` e `oFlash`, `oFlash_lighting`, `oFx_poly`) portado do YYC, **sem commit e sem F5**. Suíte: 123 testes, só o erro conhecido.

**23/12 (mais tarde):** commits só de docs, sem push: `8c59fd6` (3.4a) e `9d8fe4d` (desenho do Save V1, 3.4b). Três passos prontos, **sem commit e sem F5**: item 21 (4.1a, `oControl` original da raiz), item 22 (4.1, `oControl_Pause` do YYC) e item 23 (3.4c, Save V1). Suíte esperada: 135 testes, só o erro conhecido.

**22/12:** commitados e com push os grupos de 21/12 que não dependiam de F5 ou já tinham F5 (`be1526a` ferramentas, `556e5b1` `oBolt_iiem`, `4c0cffc` zoom P63, `63cb948` item 13). Sem commit, esperando F5: a seta da fala (P61) e a colisão `COLLIDE` da porta pesada (item 9, P24); ver `SESSION_HANDOFF.md`. Tabela de progresso de 21/12: 196 `ported`, 49 `original`, 8 `provisional`, 34 `stub`, 80 `shell`, 32 `decompiled`, 1.622 `todo`, 699 `n/a`. O texto abaixo desta nota é de 04/12.

O trabalho está na branch `reconstruction-attempt-pickle`, sem push. O projeto é `GameMakerProject/NYKRA_VerticalSlice.yyp`, na GameMaker **LTS 2026** (IDE `2026.1.0.27`, runtime `2026.1.0.28`), com build Windows VM e teste pelo usuário com F5. O usuário usa a IDE instalada em `F:\Program Files\GameMaker-LTS2026` (a de `C:\Program Files\...` também existe); o runtime continua em `C:\ProgramData\GameMakerStudio2-LTS2026\Cache\runtimes\runtime-2026.1.0.28`.

| Fase / marco | Estado | Evidência |
|---|---|---|
| 1 — Formatos e núcleo nativo | ✅ | `validate_formats.py`: 183 níveis, 6 templates, 27 saves, 29 DATA |
| 2 — Bugs prioritários | ✅ relatório | `PHASE2_PRIORITY_BUGS.md` |
| 3.0–3.2c — ambiente, tiles, `map_load`, sprites | ✅ aceitos em 19/11 | `PLAN_HISTORY_2026-11.md` |
| **3.3 — os três níveis do início (`rmMal_Origin`, `rmMal_1`, `rmMal_o1`) iguais ao original** | 🟨 em andamento | §0.1–§0.3, fila §0.7 |
| 3.4 — Save V1 | ⬜ | começa por **investigar por que o save original falhava** (§2, passo 0); só o codec Python de referência existe |
| 4 — Resto do jogo | ⬜ | §3 |

Contagem de 04/12 (pastas de `GameMakerProject/`): 90 objetos, 164 arquivos de evento `.gml`, 48 scripts, 87 sprites, 134 sons e 3 níveis em `datafiles`. Suíte: 96 testes, só o erro conhecido de `test_save_v1_format`. `list_level_objects.py rmMal_Origin rmMal_1 rmMal_o1` (04/12): **nenhum objeto `absent`**. Cascas que restam nos níveis: `oCamera_Point` (só o `Draw_0` de editor, P33), `oMal_Tree1` e `oNote` (sem eventos YYC próprios; os pais `parLeaves`/`parNote` estão portados), `oMUSIC_VOL_HALF` (`Create_0` vazio, marcador) e **`oIs_Inside`** (tem `Create_0` no YYC, nunca decompilado; item 13). Cascas criadas por código: `parFX` (só `PreCreate`). `oControls_bag` e o pai `parControlsTut` foram portados em 22/12 (item 15, sem F5).

### 0.1 Validado no F5 pelo usuário

As palavras do usuário estão no `PORT_LOG.md`. Um F5 positivo de um bloco não é o aceite do item; o aceite do marco é o da §0.3.

| O quê | Quando | Commit |
|---|---|---|
| Jogador anda, pula e colide com tiles; sons, passos, poeira `oFx`, curva do salto (`easing` 14), notas legíveis, grama que balança | 19/11 | branch `reconstruction-attempt-1` até `113393e` |
| Animação da porta `oMal_Door_Flat`, fade de transição, céu em gradiente, clamp do `oVIEW_CONSTRICT` | 22/11 | `af83551` |
| Parallax do céu de Maldis (`sMal_bg1..4`) | 22/11 | `2e7e75c` |
| Fios, diodo, timer e porta pesada `oDoor_chunky` (abre, fecha, reabre pela placa) | 23/11 | `90f6a2a` |
| `LIGHTING` original: a sala leste (`rmMal_o1`) ficou igual ao build original | 24/11 | `bb053de` |
| Sol de Maldis no exterior (`parSun_Glow`/`oSun_Mal`) e lâmpadas da sala oeste (`oLight_Glow`) | 24/11 | `bb053de` |
| Fragmentos vermelhos `parGnarcier` + `oGnarcier_s/m/b`: brilho, ruído, colisão e rebote (a explosão `anim == 0` não foi testada) | 26/11 | `fba9e52`, `277d890` |
| Feixes `oGlow_Beam_L/S` com o `Create_0` de cada filho (P41) e `oFade_in` do YYC com depth `-1011` (P40) | 26/11 | `9a835ff`, `715adeb` |
| Câmera na chegada sem os enxertos (P39) | 26/11 | `5cd089f` |
| Livro: `oBook` no mundo, `open_book` e `oBook_UI` inteiro (`Draw_73` B1–B12) | 26–27/11 | `3661002`, `23e028e`, `c5a4971` |
| Falas `oDlg_Mal1`/`oDlg_Mal2` com a voz da Keu (item 6, "aceito") | 03/12 | `04dc3b9` |
| Cutscene do exterior `oOrigin`, bloco por bloco: `Step_1`, `Draw_0` inteiro, `Draw_73`, `oExplode_small`, `oBolt_Colour`, `create_spark`/`oFx_Spark`, pouso, o `oPlayer` nascendo no fim e a fala `oDlg_start1` | 03–04/12 | `92cef25`, `279f130`, `43187cf`, `2c4462f`, `7aef6e2`, `e10c969`, `3924a6e` |
| `START_GAME = 1` como no YYC (a fala abre sem F6, a câmera segue o jogador) e `oControl/Other_4` com o `mode = 3` do original | 04/12 | `7f9742b`, `cd1a610` |
| Overlay `oIntro_Controls` ("spacebar", cantos coloridos, some sozinho; "validado aqui, pode commitar") | 04/12 | `0cc333d` |
| Raios vermelhos `oBolt_iiem` ao encostar num Gnarcier ("o efeito do raio também tá ok na colisão") | 21/12 | `556e5b1` |
| Zoom do pouso pelo `cam_scale` do `oControl` original ("o zoom deu certinho.. é esse mesmo o efeito"); as faixas pretas do `LETTERBOX` não foram comentadas | 21/12 | `4c0cffc` |
| Seta da fala centrada no círculo (P61): "ok resolvido" | 23/12 | `8782c9a` |
| Porta pesada fechada e jogador em geral (item 9, P24): "sim, ja esta assim" e "sim" | 23/12 | `59bb900` |
| Dica de controles do livro (item 15): "ok, mas acho q o e ainda nao faz nada de abrir inventario ne" | 23/12 | `dc9b83d` |
| Linhas de flash do pouso (`create_flashline`, `oFlashline`, P27 em parte): "sim parece tudo ok" | 23/12 | `841a4a7` |
| Dano (`hurt_player`, P22): "a porta fechando na keu da dano, ela eh deslocada pra fora da porta e toma dano, e gnacier tbm fazem dano nela como o original" | 23/12 | `841a4a7` |
| Morte e respawn (`goto_map` do YYC): a tela de morte fica vermelha e o respawn funciona; falta o texto (item 18) | 23/12 | `371e3a6` |
| Pausa: páginas de opções (volume, tremor, tela cheia, controles, gravar/descartar, persistência) e ptaloth (grade de sigilos, navegação) | 30/12 | `495f6b6` |
| Save 3.4d1: perfis `SAVE_V1/hept1`, histórico só de acréscimo, migração do `slot0`, F8 sem apagar | 30/12 | `40048cc` |
| Boot `INIT → rmMM → rmMAIN` e menu `oMainMenu` (aviso, dodecaedro 3D, logo, NEA boot/expansão/fala, carregar save, jogo novo) e brilho do `LIGHTING` em faíscas/flash/polígonos | 30/12 | `2c35b22`, `c52dcdf` |

### 0.2 Sem prova, desvio aceito ou buraco conhecido

- **Nunca conferido de propósito:** `b2ad246` (porta pesada e fios alinhados ao YYC) veio depois do F5 de `90f6a2a`; os F5 seguintes do exterior não reclamaram, mas ninguém olhou isso.
- **Sem como testar no recorte:** a explosão do `parGnarcier` (`anim == 0`). Com `START_GAME = 1` o jogador nasce sem `has_telarod` (`oPlayer/Create_0`, P51), então no começo do jogo original ele também não ataca. Proposta: tirar do 3.3 e levar para o 4.2 (ataque Telarod).
- **Lido literal do `.asm`, sem comparação com o original:** a faixa direita do `oIntro_Controls/Draw_73` (`mean(cx, vx)`, cores `0, g, g, 0`) e o ramo `CONTROL_MODE` verdadeiro (`chr(703) + "   - jump"`, P59).
- **F5 de 23/12 também confirmou:** faixas pretas P63 ("ok perfeito", `4c0cffc`) e grama/brilho do item 13 ("ok", `63cb948`); a build rodou sobre `f784789` mais o trabalho sem commit, que não mexia nesses arquivos
- **Abertos:** stubs que ainda aparecem no log (`create_poly`, `draw_sprite_glitch`, `string_n_glitch`, outros de efeito, P27); texto da tela de morte (item 18, sem F5); inventário (E) que não abre (item 19, não investigado). P61, P24 e P22 fecharam em 23/12 (§7.2).
- **Borda vermelha do dano só à direita e embaixo:** é o código do autor (`oPlayer/Draw_73.gml:1170-1181`, raiz): os oito retângulos de contorno vão de `CX-1` (fora da view) a `CX+CW-1` (última coluna visível), então só a direita e a de baixo aparecem. Não é erro de port; conferir no build original (item 16).
- **Buracos achados na revisão de 04/12:** `oIs_Inside` é casca em `rmMal_1` e `rmMal_o1`, mas tem `Create_0` no YYC (o `parGrass` lê `instance_number(oIs_Inside)`, P20); `oControls_bag` (P45) era casca, com `Create_0` no YYC, e o livro o cria; foi portado em 22/12 e aceito no F5 de 23/12 (item 15, `dc9b83d`).
- **Fora do 3.3:** a porta `n=3` de `rmMal_1` leva a `rmMal_1p`, que não está no projeto (`door: level file not found`); o HUD de barra de vida (sete blocos vermelhos no topo, prints de 03/12) tem origem não investigada.
- **Bloqueio do aceite:** a §0.3 pede comparação lado a lado com o build original, e o usuário não conseguiu abrir `RuntimeBaseline/NYKRA.exe` (P61). Item 16.

### 0.3 Aceite do marco 3.3

O usuário compara lado a lado com o build original e confirma que, nos três níveis:
1. tudo o que aparece ou age no original aparece e age igual;
2. nenhum objeto `absent` ou `SHELL` em `list_level_objects.py` desenha ou age no original;
3. as transições pelas portas funcionam nos dois sentidos;
4. toda linha P da §7 marcada "3.3" está resolvida ou foi aceita explicitamente pelo usuário.

Só então começa o 3.4. **Pré-requisito:** o build original precisa rodar na máquina do usuário (item 16), sem tocar nas saves reais (§4). Se não rodar, o usuário decide se a comparação pode ser feita com vídeos e prints do jogo publicado.

### 0.4 Revisão de 04/12/2026 (depois das sessões de 26/11 a 04/12)

A revisão de 24/11 está em `PLAN_HISTORY_2026-12.md` §A. O que se viu agora:

- **O método está sendo seguido.** Desde 24/11 cada número cita o `.c` anotado, o `.asm` ou o original da raiz; o F5 é feito bloco por bloco; não houve ajuste "a olho"; o ok de commit vale por commit. Os erros de 22–23/11 (§0.6) não voltaram.
- **O registro tinha ficado para trás** (corrigido nesta revisão): o §0 parava em 24/11; a §0.6 citava os modelos do OpenCode e dizia que todo comando precisa de ok, o que contradiz a regra 10 do `AGENTS.md`; o `SESSION_HANDOFF.md` tinha 12 seções empilhadas com a ordem de leitura invertida (arquivado como `SESSION_HANDOFF_2026-12-04.md`); a §7 estava fora de ordem, com linhas fechadas misturadas às abertas; blocos do `PORT_LOG.md` diziam "não commitado" depois do commit; o `CLAUDE.md` citava só o caminho antigo da IDE.
- **Ferramentas fora do Git:** `read_doubles.py`, `read_strings.py`, `read_consts.py` e os `.asm` de trabalho estão em `%LOCALAPPDATA%\nykra-tools` e `F:\temp`. A outra máquina não os tem, e uma limpeza os apaga (já aconteceu em 24/11 com o `%TEMP%`). Item 12.
- **Ritmo.** O 3.3 está aberto desde 19/11; o item 7 levou cerca de 25 commits em dois dias. O executável tem 2.281 eventos de objeto e o projeto tem 164 arquivos de evento. Traduzir statement por statement à mão é o certo para a fidelidade, mas não fecha a Fase 4 nesse passo. O gargalo é a leitura: o lifter não entende a maior parte do `.c` (367 de 522 linhas `// ??` no `oIntro_Controls/Draw_73`), os argumentos que o Ghidra perde no `xmm0` são lidos à mão no `.asm`, e cada `.bss` vira um "lido como 0" (P42, P44–P47, P49, P54, P55, P57–P59; resolvido no item 14, 22/12). Antes da Fase 4 vale investir nas ferramentas (§3.2).
- **O que falta para fechar o 3.3:** P24 (item 9), o F5 do `oControls_bag` (item 15), o build original rodando (item 16) e a revisão da §7 (item 10).

### 0.5 Procedimento obrigatório para portar um objeto (todo agente, toda máquina)

Escrito em 24/11 depois da revisão de 24/11 (`PLAN_HISTORY_2026-12.md` §A). Siga **na ordem**. Se um passo falhar, pare e relate; não pule para "inferir". As regras gerais estão em `AGENTS.md` ("Reconstruction rules"); aqui está o *como*. Todos os comandos rodam a partir da raiz do repositório, em PowerShell. Testes, geradores, Ghidra, UTMT e leituras do `.exe` estão pré-aprovados desde 27/11 e rodam pelo agente `nykra-runner` (`AGENTS.md` regra 10); builds, o jogo e qualquer janela pedem o ok do usuário.

#### Passo 0 — Ferramentas (uma vez por máquina)

| Ferramenta | Instalação (sem admin) | Conferência |
|---|---|---|
| JDK 25 | `scoop install java/temurin25-jdk` | `java -version` mostra 25 |
| Ghidra 12.x | `scoop install extras/ghidra`; o scoop define `GHIDRA_INSTALL_DIR` | `Test-Path "$env:GHIDRA_INSTALL_DIR\support\analyzeHeadless.bat"` |
| Python 3 | já instalado (`python`, nunca `python3`) | `python --version` |
| Git Bash | `C:\Program Files\Git\bin\bash.exe` (para `view_c.sh`) | — |
| UTMT CLI 0.9.2.0 (exportar sprites e sons do `data.win`) | baixar `UndertaleModCli` da página de releases do UndertaleModTool para `%LOCALAPPDATA%\nykra-tools\utmt-cli\`. **Não use `%TEMP%`**: a pasta temporária foi limpa em 24/11 e levou o Ghidra e o UTMT que estavam lá | `UndertaleModCli.exe load "<data.win>" --scripts "<script.csx>"`, com stdin redirecionado de um arquivo vazio (sem isso ele trava). Confira o SHA-256 do `data.win` antes e depois |

- **Scripts versionados de leitura do `.exe`** (só leitura, `NativeAnalysis/scripts/`): `read_doubles.py`, `read_strings.py` e `read_consts.py` (`python -B -P <script> <NYKRA.exe> <va> ...`), `resolve_ram_names.py`, `view_c.sh` e `DisassembleRange.java`. Os `.asm` de cada lote ficam em `decompiled/<lote>_asm/`. Não deixe ferramenta nem `.asm` só em `%LOCALAPPDATA%` ou `F:\temp`.
- **Projeto Ghidra:** ele não está no Git (`NativeAnalysis/ghidra-projects/` é ignorado). Crie uma vez **fora do repositório**. O import sem análise leva poucos minutos, e o `DecompileFunctionList.java` cria cada função no endereço pedido:

  ```powershell
  $gp = "$env:LOCALAPPDATA\nykra-ghidra"; New-Item -ItemType Directory -Force $gp | Out-Null
  & "$env:GHIDRA_INSTALL_DIR\support\analyzeHeadless.bat" $gp NYKRA-YYC -import rea\NYKRA_Reconstructed\RuntimeBaseline\NYKRA.exe -noanalysis
  ```

- **Antes de cada lote, confira o SHA-256 de `RuntimeBaseline/NYKRA.exe`** e anote. O exe nunca é alterado; o projeto Ghidra é que muda, e roda com `-readOnly`.
- **Prova de que a máquina nova decompila igual:** decompile `gml_Object_oSun_Mal_Create_0	0x140eebf20` (passo 3) e compare com `NativeAnalysis/decompiled/rmmal1_sun/gml_Object_oSun_Mal_Create_0.c`. O corpo tem que bater: `0x18818/*var:col*/` = `0x4130204000000000`. Se não bater, pare.

#### Passo 1 — O que o nível precisa

```powershell
python -P rea/NYKRA_Reconstructed/Tools/list_level_objects.py rmMal_1 rmMal_o1 rmMal_Origin
```

Para cada objeto, a ferramenta mostra o estado no projeto e o número de eventos YYC, e marca `ORIGINAL-GML` quando o original existe na raiz:
- `absent`: o `map_load` pula o objeto e registra no log;
- `SHELL`: existe, mas não faz nada;
- `events`: tem eventos portados.

Um objeto `SHELL` ou `absent` que desenha algo é a causa provável de "falta coisa / luz errada". Confira também o que os scripts criam sem estar no nível: o `_SET_SCENE` cria `oSun_Mal` em áreas externas de Maldis.

#### Passo 2 — Fontes do objeto (as três consultas)

1. `Test-Path <raiz>\<obj>`. Se o original existir, **copie com gerador** (`Tools/generate_player_object.py` e `Tools/generate_lighting.py` são os modelos) e pule para o passo 6.
2. `python -P rea/NYKRA_Reconstructed/Tools/list_object_functions.py rea/NYKRA_Reconstructed/NativeAnalysis/list_<lote>.txt <obj> [obj ...]`. Isso escreve as funções YYC do objeto **e da cadeia de pais**. Tire da lista os objetos que já têm original na raiz.
3. Os `Events` em `objects-metadata.json`, que dão a lista oficial de eventos. Um evento que está no metadado mas não tem função YYC não tem código.

#### Passo 3 — Decompilar

```powershell
$na = "rea\NYKRA_Reconstructed\NativeAnalysis"
& "$env:GHIDRA_INSTALL_DIR\support\analyzeHeadless.bat" "$env:LOCALAPPDATA\nykra-ghidra" NYKRA-YYC -process NYKRA.exe -noanalysis -readOnly `
  -scriptPath "$na\scripts" -postScript DecompileFunctionList.java "$na\decompiled\<lote>" "$na\list_<lote>.txt" 300 `
  > "$env:TEMP\<lote>.log" 2> "$env:TEMP\<lote>.err"
```

- **Critério de pronto:** o log termina com `DecompileFunctionList: N decompiled, 0 skipped, 0 failed`.
- **Arquivos `.c` com `// ERROR`:**
  - em timeout, suba o último argumento para 600;
  - se ainda falhar (funções de centenas de KB, como `LIGHTING_Draw_73` com 854 KB), use `DisassembleRange.java <saída.asm> <início> <fim>`, com o fim sendo o endereço da próxima função na tabela, e leia o assembly.
  - **Nunca** reconstrua "pela estrutura" sem ler o corpo.
- Uma execução que parou no meio pode ser retomada: arquivos já gerados são pulados.

#### Passo 4 — Anotar e elevar

```powershell
python -P rea/NYKRA_Reconstructed/NativeAnalysis/scripts/annotate_yyc_c.py <lote> <lote>_annotated
python -P rea/NYKRA_Reconstructed/NativeAnalysis/scripts/lift_yyc.py <lote>_annotated <lote>_lifted
& "C:\Program Files\Git\bin\bash.exe" rea/NYKRA_Reconstructed/NativeAnalysis/scripts/view_c.sh rea/NYKRA_Reconstructed/NativeAnalysis/decompiled/<lote>_annotated/<funcao>.c
```

- `_annotated/*.c` é **a fonte de verdade**: nomes de variáveis (`0x18818/*var:col*/`), builtins (`DAT_.../*draw_circle_colour*/`) e constantes.
- `_lifted/*.gml.txt` é só uma ajuda de leitura. Toda linha `// ??` é algo que o lifter não entendeu e **tem de ser resolvida no `.c`**, nunca ignorada.
- `view_c.sh` corta o ruído do compilador.

#### Passo 5 — Ler o código do YYC (armadilhas conhecidas)

- **Funções `FUN_14...`:** veja `NativeAnalysis/YYC_HELPERS.md`. Se o endereço não estiver lá, procure em `yyc-function-table.json`: se estiver, é um script do jogo com nome. Ao identificar um novo, registre no `YYC_HELPERS.md` com a evidência.
- **`event_inherited()`** é o par `DAT_142182d90 = param_1; FUN_141706ee0();`.
  - **Confirmado:** o `oPlayer/Step_1` original tem `event_inherited()` na linha 345, e o YYC dele chama `FUN_141706ee0`.
  - Aparece em **todo** `PreCreate` (ignore ali), e fora dele só em objetos filhos.
  - Isso também confirma o P18: `oGrass` chama `event_inherited()`.
- **Constantes** vêm como double em hexadecimal: `0x4130204000000000` = 1056832 = `0x102040`.
- **Cores** são BGR: `0x102040` = `make_colour_rgb(64, 32, 16)`.
- **O anotador põe `(obj:Nome)` em todo número pequeno**, por exemplo `1 (obj:oDlg_Quo_Radio3)`. Isso é **ruído**: só é objeto quando o valor vai para um parâmetro de objeto (`instance_number`, `with`, `instance_create_*`, `object_index ==`). Ids de objeto, sprite e som são o `Index` dos metadados.
- **`local_168 = N`** (ou outro local fixo recebendo inteiros crescentes) é a linha do código-fonte. Serve para contar statements e achar onde começa cada linha original.
- **Comparações:** `FUN_1416d9df0(a, b, eps, modo)` retorna -1/0/1 (ou -2 para "incomparável"). Leia o `if` do resultado: `v < 0` é `a < b`; `0 < v` é `a > b`; `-1 < v` é `a >= b`; `v < 1` é `a <= b`; `v == 0` é `a == b`. O prefixo `v != -2 &&` é só o teste de "incomparável". O mesmo mapa está em `lift_yyc.py` (`comparison()`).
- **`reach` / `reach_tween` / `lerp`** são diferentes (`AGENTS.md` §4). `FUN_14003b450` = `reach`.
- **Eventos de filhos:** um filho com `Create` próprio **substitui** o do pai, a menos que chame `event_inherited()`. Por exemplo, `oSun_Mal_Create_0` chama `event_inherited()` e depois `col = 0x102040`, sobrescrevendo o `col` do `parSun_Glow`.

#### Passo 6 — Escrever o GML

- **Um arquivo por evento** em `GameMakerProject/objects/<obj>/<Evento>_<n>.gml`.
- **Cabeçalho:** `// Reconstructed from gml_Object_<obj>_<ev> @ 0x<va> (NativeAnalysis/decompiled/<lote>_annotated)`.
- **Tradução:** statement por statement, na mesma ordem, com os mesmos nomes de variável e as mesmas constantes. Não "melhore" a lógica. Um bug do original vira comentário `// original:` com o porquê, se for mantido.
- **Trechos que não dá para ler:** pare e relate. Se o usuário aceitar seguir, marque `// shortcut: <limite>, <quando trocar>` e registre na §7.
- **Registro do objeto:**
  - em `Tools/generate_reconstructed_objects.py` (`OBJECTS`: pai, sprite, persistente, máscara, tudo de `objects-metadata.json`);
  - em `HAND_WRITTEN` de `Tools/generate_object_shells.py`.
- **Sprites e sons:**
  - só os que o objeto usa;
  - sprites com `Tools/ExportSpritesRestored.csx` (UTMT) e `Tools/generate_object_sprites.py`;
  - sons com `Tools/ExportSounds.csx` e `Tools/generate_sounds.py`.
- **Outros scripts:**
  - um script do jogo que falte vira port do `gml_Script_<nome>`, pelo mesmo procedimento;
  - se não houver tempo, vira stub **barulhento** (`stub_log`), nunca um no-op silencioso.
- **Rode os geradores:** `python -B rea/NYKRA_Reconstructed/Tools/generate_reconstructed_objects.py` e `python -B rea/NYKRA_Reconstructed/Tools/generate_lighting.py`. O segundo reativa os blocos do `LIGHTING` de objetos que passaram a existir.

#### Passo 7 — Teste estático, F5 e registro

- Escreva um teste que confere as constantes distintivas do evento, como já fazem `test_phase3_player.py` e `test_visual_fixes.py`. Depois rode `python -B -m unittest discover -s rea/NYKRA_Reconstructed/Tools -q`. O único erro aceito é o import preexistente de `test_save_v1_format`.
- **Commite os `decompiled/<lote>*` junto**, para a outra máquina não precisar refazer o passo 3.
- Peça o F5 ao usuário, de preferência comparando com o build original. Registre em §0 o resultado e o hash do commit testado.
- Se o F5 mostrar diferença, **volte ao `.c`** do bloco que desenha ou move aquilo. Não ajuste números. Depois de duas correções sem sucesso, pare e relate.

#### Lotes já decompilados (não refazer)

`decompiled/` tem os lotes de 19/11 a 04/12 (cada um com `_annotated` e `_lifted`, e lista `NativeAnalysis/list_<lote>.txt`). Em 04/12: `arr`, `bb_middle`, `bolt`, `camera`, `chunky`, `chunky_extra`, `chunky_variants`, `collide`, `dialogue_helpers`, `dialogue_voice`, `door`, `door_create`, `door_pre_destroy`, `door_precreate`, `draw_gnarcier`, `explode`, `fade_in`, `fx`, `gml_math_ops`, `gml_math_ops2`, `grass_scripts`, `helpers`, `helpers2`, `lighting_draw`, `lighting_glows`, `load_dialogue`, `lote1`, `mul80`, `ocontrol_create`, `ocontrol_draw`, `ocontrol_steps`, `odlg_start1`, `ointro_controls` (+ `_asm`), `oorigin`, `parallax`, `parEntity_step0`, `phase1`, `player`, `rea`, `rmmal1_sun` (+ `_disasm`), `runtime_helpers`, `runtime_math`, `small`, `spark`, `spawn`, `wire_helpers`. O `rmmal1_sun` (24/11, 35 funções) cobre `oSun_Mal`, `parSun_Glow`, `oLight_Glow`, `oGnarcier_s/m/b`, `parGnarcier`, `oBook`, `oBook_UI`, `oMUSIC_VOL_HALF` e `oDlg_Mal1/2`.

Antes de decompilar, procure: `Get-ChildItem rea\NYKRA_Reconstructed\NativeAnalysis\decompiled -Recurse -Filter "gml_Object_<obj>_*"`.


### 0.6 Como trabalhar (obrigatório para agentes)

Esta seção existe porque o histórico de 22–23/11 mostra padrões que levaram a trabalho errado e retrabalho. Cada padrão tem a contramedida que vale a partir de agora.

| # | O que aconteceu (evidência) | Contramedida obrigatória |
|---|---|---|
| 1 | **Ajuste por tentativa.** Três commits retocando os tons do `LIGHTING` em 8 minutos (`0a7165a` 22:19, `3c94fff` 22:26, `f3a7020` 22:27). A porta pesada passou por 80 → 44 → 34 px. Os fios alternaram `lerp`, `reach_tween` e `reach` quatro vezes | Nenhum número muda sem citar a linha do `.c` anotado (ou do original) que o justifica. Depois de 2 F5 sem sucesso no mesmo problema, **pare** e escreva o bloqueio no `PORT_LOG.md` |
| 2 | **O original da raiz foi ignorado.** O `LIGHTING/` do autor estava no repositório e foi reescrito do zero | As três consultas do §0.5 passo 2, com o resultado escrito no relatório, **antes** de escrever código |
| 3 | **Afirmações sem prova.** "Eventos YYC só do menu" (`oFade_in`), "`0x68` é o glow-beam", "duas surfaces", "latch intencional do YYC" (desmentido depois) | Toda afirmação sobre o exe vem com a evidência: arquivo `.c` e linha, endereço ou `Index` do metadado. Sem evidência, escreva **"inferido"** e abra uma linha P |
| 4 | **Remendo de sintoma em código original.** Snap de câmera no `oPlayer/Step_1` (P39) e depth 1000 no fade (P40) | Cópia original não se edita. Desvio inevitável: bloco comentado, linha P e exceção no teste (`AGENTS.md` §5). Antes, procure a causa no original ou no YYC |
| 5 | **"Aceito" inflado.** O `LIGHTING` de 22/11 foi marcado "aceito no F5" e depois reescrito três vezes | "Aceito" só com as palavras do usuário e o hash do commit testado (tabela §0.1). Mudou depois disso? A linha vai para §0.2 |
| 6 | **Commits de experimento.** `90e9c02 experiment: draw the chunky door frame by frame`, seguido de duas correções em 3 minutos | Experimento fica local. Commite quando o port bater com o `.c`: um commit por mudança lógica, junto com os `decompiled/` usados |
| 7 | **Registro esquecido.** `LIGHTING` e `parGlow_Beam` fora do `HAND_WRITTEN`, e P39/P40 sem linha na §7 | Use o checklist de fim de port (abaixo) |
| 8 | **Execução sem perguntar.** O handoff de 23/11 dizia "rodar testes Python é livre" | Errado naquela época. **Desde 27/11 (usuário):** os comandos de linha listados em `.claude/agents/nykra-runner.md` (testes, geradores, validadores, UTMT, Ghidra, leituras do `.exe`) estão pré-aprovados e rodam pelo `nykra-runner`; builds, o jogo, janelas, saves, instalações e escritas no git continuam pedindo ok (`AGENTS.md` regra 10) |

**Ritmo (04/12, pedido do usuário).** A fidelidade não muda; o que muda é o trabalho braçal em volta dela:
- **Tabela de progresso primeiro.** No início da sessão e ao levantar um item, rode `Tools/reconstruction_progress.py` (skill `nykra-progress`, pelo `nykra-runner`) em vez de procurar à mão o que está decompilado, portado ou casca. Regenere a tabela no fim de cada port e commite junto.
- **Leia o `_lifted` antes do `.c`.** Com o lifter novo (item 17), o `.gml.txt` é o rascunho; vá ao `.c` anotado só nas linhas `// ??` e para conferir cada constante. Para argumentos perdidos no `xmm0`, use `asm_call_args.py` sobre o `.asm` do evento, não a leitura linha a linha.
- **Tamanho do F5.** Objeto pequeno (poucos eventos, sem sistema novo) = um F5 para o objeto inteiro. F5 bloco a bloco só em evento grande (mais de ~1.000 linhas de `.c`) ou quando o bloco traz asset ou sistema novo. O pouso do `oOrigin` (três blocos, um F5) mostrou que funciona.
- **Uma linha P por classe, não por ocorrência.** Um `.bss` lido como 0 entra na classe `.bss` da §7 com o endereço; não abre linha nova.
- **Registro curto.** O bloco do `PORT_LOG.md` traz fontes, ids e constantes novos, atalhos e o F5; não repita o que o commit, o teste e o `YYC_HELPERS.md` já dizem. O `SESSION_HANDOFF.md` é reescrito, não empilhado.
- **Uma chamada ao runner por rodada:** geradores, suíte e tabela de progresso juntos.

**Protocolo de sessão**

1. **Início:**
   - `git pull`;
   - leia §0, §0.6, §0.7, `SESSION_HANDOFF.md` e o fim do `PORT_LOG.md`;
   - escolha **o primeiro item aberto da §0.7** (ou o que o usuário escolher) e nada além dele;
   - diga ao usuário, em 5 a 10 linhas: os objetos, as fontes encontradas (raiz, YYC, metadado), o que pretende rodar e o que ele vai ver no F5. Espere o ok antes de mexer no código.
2. **Durante:**
   - siga o §0.5 passo a passo;
   - escreva o relatório do port no `PORT_LOG.md` enquanto trabalha, não no fim;
   - pare e pergunte se o item crescer além do previsto. Exemplo: o objeto puxa um sistema inteiro como diálogo ou inventário.
3. **Fim do port (checklist):**
   - [ ] eventos com cabeçalho de origem (`gml_Object_..._N @ 0x...`, lote);
   - [ ] nenhum `// ??` do lifter sem resolução ou sem linha P;
   - [ ] objeto em `generate_reconstructed_objects.py` (`OBJECTS`) e em `HAND_WRITTEN`;
   - [ ] sprites e sons importados (só os usados);
   - [ ] `generate_lighting.py` rodado, se o objeto aparece no `LIGHTING`;
   - [ ] teste estático com as constantes distintivas, e suíte rodada (pelo `nykra-runner`);
   - [ ] §0.1/§0.2, §0.7, §7 e `SESSION_HANDOFF.md` atualizados (o handoff é **reescrito**, não empilhado);
   - [ ] o cabeçalho do bloco do `PORT_LOG.md` recebe o hash depois do commit;
   - [ ] commit (com o ok do usuário para aquele commit); push só se ele pedir;
   - [ ] o usuário recebe a lista exata do que conferir no F5.

**Modelo de relatório** (`PORT_LOG.md`, um bloco por objeto, mais recente no fim):

```markdown
### <objeto> — <data> — commit <hash ou "não commitado">
- Fontes: raiz <sim/não> · YYC <N funções: ...> · eventos no metadado <...>
- Lote: decompiled/<lote>_annotated (decompilado agora / já existia)
- Constantes e ids identificados: <valor> = <significado> (evidência: <arquivo.c>:<linha> / Index / tabela)
- `??` resolvidos: <N>; abertos: <lista + motivo> → P<n>
- Assets importados: <sprites, sons>
- Desvios / atalhos: nenhum | P<n>: <resumo>
- Teste: <módulo.teste>
- F5 — o usuário deve ver: <lista curta>; resultado: <pendente / palavras do usuário>
```

**Texto para colar no início de uma sessão com outro agente**

> Você vai continuar a reconstrução do NYKRA: Before em `rea/NYKRA_Reconstructed/`. Antes de qualquer coisa, leia `AGENTS.md` ("Reconstruction rules") e, em `MASTER_RECONSTRUCTION_PLAN.md`, as seções §0, §0.6 (incluindo "Modelos e subagentes"), §0.7 e §0.5. Depois leia `SESSION_HANDOFF.md` e o fim do `PORT_LOG.md`. Trabalhe **só no primeiro item aberto da §0.7** (ou no que eu escolher). Não invente nem ajuste valores "a olho": cada número vem do GML original da raiz ou do `.c` anotado do YYC, citado no relatório. Comandos de linha (testes, geradores, Ghidra, UTMT, leituras do `.exe`) vão pelo agente `nykra-runner`; builds e F5 são meus. **Eventos grandes, sistemas novos, ferramentas e desenho ficam com você; eventos pequenos e médios podem ser rascunhados pelo `nykra-porter` e conferidos pelo `nykra-checker` (§0.6, "Divisão do trabalho por tamanho").** Confira no arquivo citado o que um subagente afirmar antes de usar. O ok de commit vale só para o commit que eu nomear. Comece me dizendo, em até 10 linhas, quais fontes você encontrou para o item, o que pretende rodar e o que eu devo ver no F5.

**Divisão do trabalho por tamanho (usuário, 22/12).** A regra antiga ("o agente principal lê o `.c` e escreve o GML") vale agora só para os eventos grandes. Os agentes ficam em `.claude/agents/`:

| Faixa | Quem rascunha | Quem confere | O que fica com o Opus |
|---|---|---|---|
| Evento pequeno: menos de ~2 KB de código no `.exe`, sem sistema novo, poucas `// ??` no `_lifted3` | `nykra-porter` (Sonnet) | `nykra-checker` (Sonnet: constantes, ordem das chamadas, `// ??`, registro) | triagem, revisão do diff e das `// ??` que sobraram |
| Evento médio: ~2–10 KB | `nykra-porter` | `nykra-checker` | as linhas `// ??` no `.c`/`.asm` e a revisão linha a linha |
| Evento grande (mais de ~10 KB), sistema novo, divergência no F5, ferramentas (lifter, tabela), desenho (save 3.4, 4.1, editor, 3D) | Opus | `nykra-checker` | tudo; o `analyst` ajuda em causa difícil |

- O `nykra-scribe` (Sonnet) escreve o `PORT_LOG.md`, a §0, a §7 e o handoff só com os fatos que o Opus passa; o `nykra-runner` (Haiku) roda os comandos.
- O Opus confere no arquivo citado toda afirmação de subagente antes de usar e antes do commit. A regra "nenhum número sem citar a linha do `.c`" vale para todos.
- Em 04/12 o runner disse que `%LOCALAPPDATA%\nykra-tools` não existia, e existia. Confira o que ele relata quando o resultado surpreender.

**Antes (até 21/12):** no Claude Code, o agente principal lê o `.c` e escreve o GML, e o `nykra-runner` (Haiku, `.claude/agents/`) roda os comandos. Confira o que o runner relata quando o resultado for surpreendente (em 04/12 ele disse que `%LOCALAPPDATA%\nykra-tools` não existia, e existia). No OpenCode valem `MODELOS_E_AGENTES.md` e os subagentes de `.opencode/agents/` (`nykra-scout`, `nykra-checker`, `nykra-scribe`, `nykra-runner`).

### 0.7 Fila de trabalho (um item por vez, com F5 entre eles)

O texto completo dos itens 1–8 até 04/12 está em `PLAN_HISTORY_2026-12.md` §B; os relatórios estão no `PORT_LOG.md`. Os números dos itens não mudam, porque a §7 e o `PORT_LOG.md` os citam.

**Fechados**
- ✅ 2. `oMUSIC_VOL_HALF`: casca, ninguém portado o consulta (26/11, `b2cce24`).
- ✅ 3. P41, feixes `oGlow_Beam_L/S` (26/11, `9a835ff`).
- ✅ 4. P40, `oFade_in` do YYC (26/11, `715adeb`).
- ✅ 5. Livro `oBook` + `oBook_UI` + `open_book`, com leitura (27/11, `c5a4971`). Ficou de fora o `oControls_bag` (item 15).
- ✅ 6. Falas `parDialogue` + `oDlg_Mal1/2` (aceitas em 03/12, `04dc3b9`).
- ✅ 8. P39, câmera na chegada (26/11, `5cd089f`).
- ✅ 1. Fragmentos `parGnarcier` + `oGnarcier_s/m/b` (`fba9e52`, `277d890`): fechado no 3.3 pelo usuário em 04/12. A explosão (`anim == 0`) vem do ataque Telarod, que o jogador não tem no começo do jogo (`START_GAME = 1`, P51); ela é testada no marco 4.2.
- ✅ 13. `oIs_Inside`: o `Create_0` é `MOV + RET`, nada a portar (21/12, `63cb948`). Falta só conferir no F5 a grama e o brilho dentro das salas.
- ✅ 12. Ferramentas para o Git (04/12; commit `be1526a` em 22/12): `read_doubles.py`, `read_strings.py`, `read_consts.py` em `NativeAnalysis/scripts/`; `.asm` de trabalho em `decompiled/oorigin_asm/` (com `random_calls.txt` e `constants.txt`), `bolt_asm/`, `spark_asm/` e `helpers_asm/`.

- ✅ 9. P24, colisão com objetos: `parEntity/Step_0` e o laço do `COLLIDE` no `parEntity/Step_2`; `oDoor_chunky/Step_2` (bloqueio local) apagado; fica de fora a água (P37). F5 de 23/12 (porta pesada "sim, ja esta assim"; jogador "sim"), `59bb900`. Texto antigo: `PLAN_HISTORY_2026-12.md` §E.
- ✅ 15. `oControls_bag` (647, P45) + `parControlsTut` (645): F5 de 23/12 ("ok, mas acho q o e ainda nao faz nada de abrir inventario ne"), `dc9b83d`. O inventário em si é o item 19. Texto antigo: `PLAN_HISTORY_2026-12.md` §E.

**Quase fechados (falta a palavra do usuário)**
- 🟨 7. Cutscene do exterior `oOrigin` (P21): tudo portado, com F5 positivo em cada bloco (§0.1), incluindo `oDlg_start1` e `oIntro_Controls` (`0cc333d`). Fica P61 (seta da fala, depende do item 16); os `.bss` foram resolvidos no item 14 (22/12). `oDlg_EO_boot1` (477) nasce no `oEo/Draw_73:632`: é do `oEo` (marco 4.6), não deste item.

**Abertos, na ordem confirmada pelo usuário em 04/12** (22/12: depois do item 10, o próximo é o marco 4.1, e o item 11 corre em paralelo; ver o fim da lista)
17. **Ritmo: lifter e tabela de progresso** (pedido do usuário em 04/12; lifter e tabela commitados em `be1526a`, 22/12). Medição de 22/12 (linhas `// ??` / linhas do `.gml.txt`): lotes com o lifter antigo de 41% a 90%; com o novo, `parEntity_step0_lifted3` 100/393 (25%) e `collide_lifted3` 282/837 (34%). Falta: relift dos lotes antigos e meta de menos de 10% nos eventos pequenos, que são os que o `nykra-porter` rascunha (§0.6). Texto de 04/12: o lifter passa a resolver os nomes `uRam...`, as variantes `uStack_`/`puStack_` e os argumentos que o Ghidra perde no `xmm0` (novo `asm_call_args.py`), conferido contra os ports já validados; `Tools/reconstruction_progress.py` gera a tabela de progresso, e a skill `nykra-progress` ensina os agentes a usá-la. Aceite: menos `// ??` medido por arquivo e a tabela batendo com o que o projeto tem.
14. ✅ (22/12, não commitado) **`.bss` montados na carga:** resolvido sem Ghidra, com `NativeAnalysis/scripts/find_rip_refs.py` (só lê o `.exe`): 134 referências RIP-relativas a 15 endereços, todas `lea`, nenhuma escrita; nenhum inicializador, os `.bss` ficam zerados. O valor depende do ajudante que recebe o endereço: cópia de RValue (`FUN_140002730`, `FUN_1400019a0`) = real 0; construtor de string a partir de `char*` (`FUN_1416ab000`, `FUN_1416ac010`) = `""` (ver `YYC_HELPERS.md`, parágrafo `.bss`). Os ports já usavam 0 e `""`: só comentários mudaram, sem F5. Fora da varredura: `0x142181eac` (`oDlg_Mal1`, mesma forma). **Texto antigo:** cerca de dez linhas da §7 leem um `DAT_1421...` do `.bss` como 0 ou `""`. Hipótese sem prova: algum código de inicialização do YYC escreve esses endereços na partida. Pedir ao Ghidra as referências de escrita a dois ou três deles (`0x142182970`, `0x142180f38`, `0x142181ea0`); se o inicializador aparecer, ler os valores e fechar as linhas P de uma vez. Se não aparecer em duas tentativas, registrar e seguir.
16. 🟨 **Semifechado (usuário, 23/12): conferir só no fim, quando o projeto estiver bem mais adiante.** **Rodar o build original** para as comparações do aceite (§0.3) e do P61. **21/12: o usuário conseguiu jogar o original** e trouxe três diferenças: o zoom do pouso (P63, F5 ok), os raios do `oBolt_iiem` (F5 ok) e a seta da fala (P61, compensada). Falta o checklist da §0.3 contra o original. O usuário tenta; antes, conferir onde o original grava (`%LOCALAPPDATA%\NYKRA*`) e fazer cópia, porque o original escreve `PROFILES/` (§4). É pré-requisito do item 10.
10. 🟨 **Semifechado (usuário, 23/12): fica para o fim, junto com o 16; não bloqueia o 4.1.** **Fechamento do 3.3:** checklist da §0.3 com o usuário; revisão da §7.
18. ✅ (23/12, `0925418`; F5 do usuário: "apareceu o texto.. acho q deu certo") **Texto da tela de morte (3.3e).** A tela é o `oPlayer/Draw_75` original (cópia verbatim); o texto faltava porque `string_wordbreak` e `string_n` eram stubs que devolviam `""`. Portados: `scripts/string_n` (de `gml_Script_string_n` @ `0x140086660`: os primeiros `floor(string_length(text)*t)` caracteres, `""` com `t <= 0`) e `scripts/string_wordbreak` (de `gml_Script_string_wordbreak` @ `0x140133cf0`: insere `brk` no último espaço quando `string_width(string_copy(str,1,pos)) > len`; palavra longa é quebrada; `brk` padrão `"\n"` quando `is_real(brk)`). Constantes lidas em 23/12: `0x1420b3418` = `"\n"`, `0x1420b341a` = `" "`, `0x1420b3420` = 1.0, `0x1420f6b08` = 1e-05; `.bss` `0x14217f0ac` e `0x14217f510` = `""`. Geradores: `generate_project_scripts.py` (`HAND_SCRIPTS`), `generate_player_stubs.py` (9 stubs restam). Teste: `test_effects_33e.test_death_screen_text_helpers_match_the_yyc`. O `nykra-checker` não achou divergência; os dois `.bss` estão no `NativeAnalysis/YYC_HELPERS.md`.
19. ✅ (23/12; F5 do usuário: "o e passou a funcionar o inventario agora ate vi o livro dentro dele e o desenho da mochila"; controles agora nas setas, como o original) **Inventário (E) não abre.** O `f5.log` não tinha `input: inventory`: o E nunca virava `global.key_inv`. Causa: `scripts/set_controls` testava `global.CONTROLS == 0`, mas o YYC compara com 1.0 (`camera_annotated/gml_Script_set_controls.c:69-73`). Com o `config` do jogo (`Controls="0"`), o original usa setas + E; o port usava WASD + I. Corrigido para `== 1`; teste em `test_phase3_map_load.test_set_controls_tables_match_the_decompilation`. O `INV` não é problema: o bloco da mochila do `oPlayer/Draw_73` (raiz, linhas 922-1153) está comentado, e o YYC do `Draw_73` não referencia `INV` (0x18a1a) nem `MED_INV` (0x18ab8) (varredura de imediatos, 23/12); `INV` só nasce no `inv_create`, chamado pelo editor do `oControl/Draw_73`. O inventário vivo é o de livros e planetas (`books`).
11. ✅ 3.4a (23/12, `8c59fd6`; usuário: "isso.. faz tudo isso") **§5 aprovada como requisitos do Save V1, redesenhado do zero.** Decisões do usuário: 1 slot; autosave nos pontos do original (PATH, porta, `goto_map` com `argument[1]==1`) e ao fechar o jogo; sem save manual; carga automática na partida; tecla de debug para zerar até existir menu. As perguntas da §4 não bloqueiam. Próximo: levantamento do estado a persistir (`analyst`) e o desenho 3.4b em `SAVE_MIGRATION_DESIGN.md`, para aprovação antes de qualquer código; a implementação (3.4c) vem depois da 4.1a, porque os ganchos ficam no `oControl`. **Texto de 22/12:** `SAVE_INVESTIGATION.md` escrito pelo `analyst` (só leitura): S1–S8 com evidência, S6 refutado (o próprio `save_game` grava os quatro arquivos), problemas novos S10–S16, as perguntas do S9 e a lista do que o Save V1 tem de evitar (§5 do arquivo). Falta: o usuário aprovar a §5 e responder às perguntas da §4 (com o autor). O código do save continua desligado. **Texto antigo:** **Antes de qualquer código de save: a investigação do save original** (§2, 3.4, passo 0). O save do jogo original foi o que inviabilizou o projeto; o objetivo é não repetir aquilo.

20. ✅ (`b6dcb44`; F5 do usuário 28/12: "1. confirmado e aprovado", "2. ... no inventario vejo a animacao de letras aleatorias formando o nome do livro") **Últimos stubs do `oPlayer` e objetos de efeito (3.3e).** Portados do YYC, menos `inv_delete` (o bloco da mochila/`INV` do `oPlayer/Draw_73`, linhas 922-1153, está comentado): scripts `string_n_glitch` (`0x141686700`), `draw_sprite_glitch`, `mask_set`/`mask_draw`/`mask_reset`, `create_flash` (`0x140103b00`), `create_lighting_flash` (`0x1401042b0`), `create_poly` (`0x14012eb00`); objetos `oFlash` (653), `oFlash_lighting` (660) e `oFx_poly` (673). Aparecem no respawn (`draw_sprite_glitch`, quatro `create_poly`) e no inventário (título do livro, recorte); as chamadas do aenox e a explosão do Gnarcier não são alcançáveis no começo do jogo. Detalhe e F5 no `PORT_LOG.md` (bloco de 23/12, item 20). Aceite: o F5 do `SESSION_HANDOFF.md` §3 e nenhum `STUB` no log além de `save_game`/`load_game`.

21. ✅ (`84acdfe`; F5 do usuário 28/12: "novo jogo ok, tudo como esperado", "aparece a vinheta preta, fundo mais escuro, parece tudo perfeito", "fps aparece, gamepad funciona perfeitamente", "tudo perfeito", "colisoes ok") **4.1a: `oControl` original da raiz (25 eventos)** copiado verbatim por `generate_player_object.py` (`OBJECTS["oControl"]`, `Gesture` = 13, arquivos velhos apagados, passe `COMPAT` contado). Atalhos P64-P67. Sai o `oControl` provisório (`Draw_64`, `boot_done`/`level_report`, carga fixa de `rmMal_Origin`, `Draw_72`/`Draw_73` parciais, `globalvar game_start`, sombras de som). Também: grupo de áudio `MUSIC_GROUP` no `.yyp` (`yyp_edit.add_audio_groups`), stubs ruidosos `inv_create`, `layer_move_tilemap`, `map_save` (editor), e o `oOrigin` passa a ler `oControl.game_start` (escopo YYC 0x4f). `Alarm_1` refaz a `collision_list`. Fecham com o F5: P1, P11, P62, P63. Faltam ao projeto (só falham se a linha rodar): objetos `BOOK_input`, `DOOR_flat_input`, `DOOR_input`, `LOOT_input`, `NOTE_input`, `PATH_input`, `ROOF_input`, `parObj_Input`, `oKS_Mexescapepod`, `oSET_HORIZON`; `shd_bloom`, `rmIntro`, `sCirc`, fundos de outros planetas. Teste: `OControlVerbatimTests`. Detalhe no `PORT_LOG.md`. Aceite: `SESSION_HANDOFF.md` §3, linhas 3-8.
22. ✅ (`8cad002`; F5 do usuário: "deslizam ao centro" / "fundo preto mesmo nao tinha nada que se mexia" (28/12), controle no menu (P79) "ficou perfeito tudo. aprova os 2" (30/12)) **4.1: `oControl_Pause` (80) do YYC** (sem fonte na raiz). `Create_0`, `Alarm_0`, `Step_1`, `Draw_73`, `Draw_77`; scripts `snd_click_left/right`, `snap_from_json`; sons `sndClick_left1..4` e `sndClick_right1..4`; Included File `SIGILS`. ESC congela o quadro; esquerda "options" e direita "ptaloth" são STUBs ruidosos (P68, P69); cima retoma; baixo pergunta e fecha o jogo. Atalho P70. Teste: `test_pause_41.py`. Aceite: `SESSION_HANDOFF.md` §3, linhas 9-10.
23. ✅ (`d2b8940`; F5 do usuário: load "ok, agora parece q deu certo" (log `save: rmMal_1 removed 3/3`), sair pela pausa e voltar "funcionou", F8 "funciona, aprovado"; arquivo corrompido coberto pelo `save: selftest 8/8 ok`) **3.4c: Save V1** (desenho `SAVE_MIGRATION_DESIGN.md`, aprovado em `9d8fe4d`): `scripts/save_v1/save_v1.gml` (ganchos `save_game`, `load_game`, `load_GENERAL`, `load_CHARACTER`, `load_CONTROL`) e objeto `oSave_V1` (Game End, F8). `SAVE_V1/slot0.json` com envelope e `.bak`. Atalhos P71-P73; P6 fecha com o F5. Testes: `test_save_v1_gml.py`. Aceite: `SESSION_HANDOFF.md` §3, linhas 11-15.

24. ✅ (`495f6b6`; F5 do usuário 30/12: "carreguei um save novo e parece ter dado tudo certo", "ok volume e outras opcoes funcionam inclusive a full screen", linhas 3-15 "confirmado"; P84, a linha Gamepad escondida a pedido do usuário, `f539143`, F5 30/12: "confirmado.. pode seguir") **4.1: páginas de opções e ptaloth da pausa (P68, P69) + `config_get` (P15).** Portadas do YYC (`ocontrol_pause_annotated`, `ocontrol_pause_fn_annotated`): blocos ui 2 e ui 3 do `Draw_73`, `sigil_struct` e os 4 métodos de sigilo no `Create_0`, scripts `config_set`, `snd_click_back`, `snd_click_enter`, sprite `sPixel` e sons `sndClick_back1..4`/`sndClick_enter1..4`. `config_get` agora tipado pelo 3º argumento. Atalhos P81-P83 (abertos) e P84. Teste: `test_pause_41.py`. Detalhe no `PORT_LOG.md` (bloco de 30/12). Depois: o resto do 4.1 (boot e `oMainMenu`; `Draw_0` de 568 KB precisa de plano, a decidir com o usuário).

25. ✅ (30/12, `2c35b22` + `c52dcdf`; F5 do usuário: linhas 1-14 "funcionou perfeitamnte.." / "perfeito" / "sim, funcionando" / "sim, apareceu"; linha 6 "ficou um tempo preto aqui, e depois pulou pro you are alive.. talvez eu nao tenha percabido" (esperado pelo P88); linha 10 "depois do ki yu aparece ainda mais umas falas dentro do heptagono, veu branco e vai pro scenario com a keu com a scene de abertura."; `f5.log` lido pelo assistente: selftest 8/8, sem STUB nem erro) **4.1b: salas de boot e `oMainMenu`, sem a tela Heptaverse.** Salas `INIT` e `rmMM` (`Tools/generate_boot_rooms.py`; `oControl` no `INIT`), `oMainMenu` (697) com `Create_0`, `Alarm_0..3`, `Destroy_0` e `Draw_0` (asm linear, `DisassembleLinear.java`), scripts `get_text`, `vertex_point_add`, `vertex_dodeca`, `iiem_shake`, 13 `sound_voice_*`, shaders, sprite `sNea_boot`, sons, `LOGO_NEW.png`. Atalhos P85-P91. Teste: `test_mainmenu_41b.py`. Detalhe no `PORT_LOG.md` (bloco de 30/12, 4.1b). Correções do F5: `_vsnd` (teste `test_draw_locals_do_not_shadow_instance_variables`) e assets pelo nome (teste `test_assets_are_named_not_numbered`). Depois: **4.1c** (tela Heptaverse do asm, ~82 mil linhas, junto com a proposta **3.4d**: histórico de autosaves e tela "load" ligada aos perfis, a aprovar antes de código) e **4.1d** (`oIntro`).

26. ✅ (30/12, `40048cc`; F5 do usuário 30/12: linhas 1 e 4-5 "carregou sim / as portas funcionaram normlanente"; 6 "acho q morri sim.. e ele voltou uma sala antes, no caso na Origin" (o renascimento vai ao checkpoint `SAVE_prev_rm` do autor, que era o exterior, então a gravação virou a entrada `h000005`; a tabela errou ao dizer "na mesma sala"), "sim"; 8, 10, 11, 12 "sim"; linhas 2, 3, 9 e 13 lidas pelo assistente nos cinco logs e na pasta: `selftest 10/10 ok`, `copied slot0.json into hept1`, `slot0.json` intocado, F8 gravou o marcador `h000008` sem apagar nada, 12 entradas no histórico, nenhum `STUB`, `FAILED` nem erro) **3.4d1: perfis Heptaverse e histórico de saves, armazenamento** (desenho `SAVE_MIGRATION_DESIGN.md` §9, aprovado 30/12). `scripts/save_v1/save_v1.gml`: pasta `SAVE_V1/hept<PROFILE>/` (PROFILE 1..7, `save_v1_profile()` limita `global.PROFILE`); `current.json`/`current.bak` rotacionam a cada save (`save_v1_rotate`); histórico `h000001.json`... acrescentado por `save_v1_append` quando a sala salva difere da sala da entrada mais nova, ou no fim do jogo (`meta` com `reason` `room`/`quit`); entradas nunca reescritas nem apagadas (nome ocupado: o número avança). O corpo ganha `meta {time, reason, from}` dentro do hash; marcador de jogo novo `{fresh:true, meta}`. Ordem de carga (`save_v1_read_profile`): `current.json`, `current.bak`, histórico do mais novo ao mais velho. `save_v1_new_game` (F8): guarda no histórico o estado que sai (se a entrada mais nova não tem o mesmo texto), grava o marcador como corrente e como entrada, e desliga o save até reiniciar; não apaga nada (antes o F8 apagava `slot0.json`/`.bak`). `save_v1_migrate`: uma vez por sessão, se o `hept1` está vazio e o `SAVE_V1/slot0.json` (ou `.bak`) do 3.4c é válido, o corpo vira `hept1/current.json` + `h000001` (`reason` `migrated`); `slot0.*` só são lidos. `save_v1_wipe` removido. Selftest de 8 para 10 verificações (marcador de jogo novo; `file_find_first` vê um arquivo no sandbox). `oMainMenu/Create_0` (bloco do P87): chama `save_v1_migrate()` e `hept_profile[0] = 1` quando `save_v1_profile_state(1) == "game"`; `oSave_V1/Step_0`: F8 chama `save_v1_new_game("F8")`. Atualizam P71 e P87. Testes: `test_save_v1_gml.py` (`test_writes_only_inside_the_save_folder`, `test_safe_write_order`, `test_history_is_append_only`, `test_migration_copies_slot0_once`), `test_mainmenu_41b.py`; suíte 154, só o erro conhecido. Aceite: `SESSION_HANDOFF.md` §3. Depois: **4.1c** (tela Heptaverse, lê os 7 perfis), depois **3.4d2** (tela HISTORY, carga de uma entrada com `reason` `load`/`from`, apagar perfil para `SAVE_V1/trash/`), depois **4.1d** (`oIntro`).

**Ordem depois do 3.3 (usuário, 22/12):**
- o marco **4.1** vem logo depois do item 10: o `oControl` original da raiz (26 arquivos, 3.039 linhas) copiado por gerador, como o `LIGHTING`. Ele tira P1, P11, P62 e P63 e os remendos em volta do `oControl` provisório;
- o item **11** (investigação do save, 3.4a) corre **em paralelo**, porque só lê código e não precisa do jogo. O código do save continua desligado até o usuário aprovar a investigação (`AGENTS.md` regra 9).

O `oEo` continua fora da fila (marco 4.6).

### 0.8 Mapa completo dos marcos (submarcos, ordem e aceite)

Um submarco fecha só com F5 do usuário. Os números entre parênteses são os itens da fila §0.7. As contagens de níveis vêm de `RecoveredAssets/Included Files/level_data/`. A ordem dos capítulos vem dos templates `DATA/CHAPTER_TEMPLATES/chapter_1..6/ROOMS`:
- cap. 1: Maldis;
- cap. 2: + Praedim;
- cap. 3: + Mexulta;
- caps. 4–5: + EO;
- cap. 6: Mexulta.

**Fase 3: o recorte jogável (Maldis, começo)**

| Submarco | Conteúdo | Estado | Aceite |
|---|---|---|---|
| 3.0 | Ambiente (IDE LTS 2026, F5) | ✅ 19/11 | projeto abre e roda |
| 3.1 | Projeto mínimo e primeiro sprite | ✅ 19/11 | sprite visível |
| 3.2 | Tiles do nível | ✅ 19/11 | 6 camadas do `rmMal_Origin` |
| 3.2b | `map_load` reconstruído | ✅ 19/11 | 79 objetos criados ou logados |
| 3.2c | Sprites dos objetos | ✅ 19/11 | canvas e origem iguais ao original |
| **3.3a** | Jogador e núcleo: movimento, colisão com tiles, câmera, sons, poeira, notas | ✅ 19/11 | anda, pula e colide como no original |
| **3.3b** | Exterior `rmMal_Origin`: grama, folhas, céu, sol, placas, fios, porta pesada, portas, arco e cutscene `oOrigin` (7), câmera P39 (8), colisão com objetos P24 (9), fade P40 (4) | 🟨 | o exterior igual ao original, incluindo a abertura de um jogo novo |
| **3.3c** | Sala leste `rmMal_o1`: `LIGHTING` ✅, feixes P41 (3) | 🟨 quase | sala igual ao original (a luz já está) |
| **3.3d** | Sala oeste `rmMal_1`: lâmpadas ✅, fragmentos (1), `oMUSIC_VOL_HALF` (2), livro (5), falas (6) | 🟨 | sala igual ao original, livro e falas incluídos |
| **3.3e** | O que esses 3 níveis usam e ainda é stub: `hurt_player` (P22), efeitos `create_*`/`mask_*` (P27), outras `easing` (P25), só onde aparecerem | 🟨 `hurt_player`, `create_flashline`/`oFlashline` aceitos (F5 23/12, `841a4a7`); `string_n`/`string_wordbreak` aceitos (F5 23/12, `0925418`, item 18); item 20 aceito (F5 28/12, `b6dcb44`): `create_poly`, `draw_sprite_glitch`, `string_n_glitch`, `mask_*`, `create_flash`, `create_lighting_flash` portados; resta `inv_delete` (comentado no original) | nenhum `STUB` no log ao jogar os 3 níveis |
| **3.3f** | Fechamento: checklist §0.3 e revisão da §7 (10) | ⬜ | o usuário aceita o 3.3 |
| **3.4a** | Investigação do save original, S1–S9 (11) | ✅ 23/12 `8c59fd6` | `SAVE_INVESTIGATION.md` aprovado pelo usuário |
| **3.4b** | Desenho revisado do Save V1 | ✅ 23/12 (usuário: "tudo aprovado") | `SAVE_MIGRATION_DESIGN.md` revisado e aprovado |
| **3.4c** | Implementação e testes do Save V1 (23) | ✅ 28/12 `d2b8940` (F5 do usuário; falta só o teste manual do arquivo corrompido, coberto pelo selftest) | aceite de §2, passo 5 |
| **3.4d** | Perfis Heptaverse e histórico de saves (§9 do SAVE_MIGRATION_DESIGN.md): 3.4d1 armazenamento (26), 3.4d2 tela HISTORY e lixeira | 🟨 3.4d1 ✅ F5 30/12; 3.4d2 ⬜ | F5 do usuário |

**Fase 4: o jogo inteiro** (proposta; confirmar a ordem com o usuário ao começar cada um)

| Submarco | Conteúdo | Tamanho | Aceite |
|---|---|---|---|
| 4.1 | **Base global:** `oControl` original (25 eventos, copiado por gerador como o `LIGHTING`), boot `INIT → rmMM → rmMAIN`, menu, opções, `set_controls` completo e gamepad (P1, P11, P16). Sai o `oControl` provisório | 1 objeto grande + menu | o jogo abre no menu e um jogo novo começa como no original (P21) |
| 4.2 | **Sistemas compartilhados:** ataque Telarod e dano, inventário (`ITEM`, `inv_*`), diálogo (`parDialogue`, original) e livro já estáveis, efeitos `create_*`, todas as `easing`, máscaras, shaders usados em Maldis | ~20–40 scripts | os sistemas funcionam em qualquer nível de Maldis |
| 4.3 | **Maldis completo** (cap. 1), por grupos de níveis vizinhos, cada grupo com o `list_level_objects.py` zerado (nenhum `absent`/`SHELL` que aja) | 33 níveis, 108 tipos de objeto (131 com pais) | o cap. 1 jogável do começo ao fim, com save |
| 4.4 | **Praedim** (cap. 2) | 17 níveis | cap. 2 jogável |
| 4.5 | **Mexulta** (caps. 3, 5 e 6), o maior planeta | 43 níveis | caps. 3, 5 e 6 jogáveis |
| 4.6 | **Eo** (cap. 4): `oEo` (original na raiz) e níveis `rmEO` | 16 níveis | cap. 4 jogável |
| 4.7 | **Restante:** Arthek 12, Irnem 13, Quornem 10, Septeon 9, Iiedakama 6, Oosasma 2 e salas avulsas (`rmVEN`, `rmPod7`, `rmKeu`, ...). Eles **não aparecem nos templates de capítulo**: confirmar com o usuário ou o autor se são conteúdo jogável ou cortado antes de investir | ~60 níveis | decidido com o usuário |
| 4.8 | **Cenas 3D da estação:** buffers `DATA/*` (malhas zlib, 24 bytes por vértice) e os 25 shaders | 74 arquivos `DATA` | cenas iguais ao original |
| 4.9 | **Bugs:** os aprovados da Fase 2 e os achados durante o port, cada um com teste de regressão antes da correção | — | lista de bugs fechada com o usuário |
| 4.10 | **Aceite final** (§3.4) | 183 níveis | jogável do menu ao fim, save confiável |

Regra para a Fase 4: cada submarco começa com um levantamento (`list_level_objects.py` nos níveis do grupo, mais `survey_object_dependencies.py`). O levantamento vira itens na §0.7 antes de qualquer port.

---

## 2. Fase 3 restante — Save V1 (marco 3.4)

### 3.4 — Save V1

> **Contexto (registrado em 24/11, segundo o usuário):** o sistema de save do jogo original tinha **problemas severos**. Foi isso que tornou o projeto inviável de manter. O objetivo do 3.4 **não** é reproduzir o save original. É entender por que ele falhava e construir um que não falhe. **Nenhum agente porta código de save do YYC "como está" para o projeto.** O código de save reconstruído continua desligado (`START_GAME = 0`; `save_game`/`load_game` são stubs barulhentos, P6) até o fim da investigação abaixo.

#### Passo 0 — Investigar o save original (obrigatório, antes de qualquer código)

Escreva o resultado em `SAVE_INVESTIGATION.md`, com evidência por item (arquivo `.c` e linha, fixture, byte). Comece pelo que já se sabe:

| # | Problema | Estado | Evidência / onde |
|---|---|---|---|
| S1 | O writer nativo **omite o payload** de arrays vazios ou cujo primeiro elemento é string, e o leitor desalinha a leitura seguinte | confirmado estaticamente | `PHASE2_PRIORITY_BUGS.md` §2; `gml_Script__save_type*.c`; `chapter_4/CONTROL` (`asset_layer\0FPS\0`) |
| S2 | **51 valores ambíguos ou ilegíveis em 18 arquivos** de save/template | confirmado | `Tools/phase1_validation_report.json` |
| S3 | Strings gravadas com tag `2`, que os leitores de array não tratam | confirmado estaticamente | `PHASE2_PRIORITY_BUGS.md` §2 |
| S4 | `int64` gravado como `f32`: inteiros acima de 2^24 perdem unidades | risco condicional | `PHASE2_PRIORITY_BUGS.md` §3 |
| S5 | `save_game()` roda em **toda** troca de sala (`PATH` e portas `parDoor_Flat/Draw_77`), regravando `ROOMS/<sala>.SAVE`. Falta medir o custo e o risco de corromper o arquivo se o jogo fechar no meio | a investigar | `gml_Script_save_game.c:1442-1533`; `oPlayer/Step_2` original |
| S6 | Ponto de persistência **global** (`CHARACTER`, `CONTROL`, `GENERAL`) desconhecido: nenhum trecho recuperado chama `save_CHARACTER`/`save_CONTROL` | a investigar | `PHASE2_PRIORITY_BUGS.md` §1 |
| S7 | A gravação não é atômica: o arquivo é sobrescrito no lugar, sem cópia temporária nem verificação. Confirmar no YYC (`buffer_save`, `file_*`) | a investigar | `gml_Script_save_game.c` e `save_*` |
| S8 | Formatos misturados (buffers zlib, DS, JSON, `ds_*_write`) e templates de capítulo copiados para o perfil: conferir se há versão ou checagem de integridade | a investigar | `RECOVERY_PLAN_AND_HANDOFF.md`; `DATA/CHAPTER_TEMPLATES/` |
| S9 | **Sintomas que os jogadores relatavam** (perda de progresso, sala errada, softlock após carregar...) | **perguntar ao usuário e ao autor** | — |

**Critério de pronto do passo 0:**
- cada S tem causa e evidência, ou está marcado "não confirmado";
- cada sintoma de S9 está ligado a pelo menos uma causa;
- o usuário aprovou a lista do que o Save V1 tem de evitar.

Só depois disso o desenho de `SAVE_MIGRATION_DESIGN.md` é revisto à luz do que se achou e implementado.

#### Passos do Save V1 (depois do passo 0)

Seguir `SAVE_MIGRATION_DESIGN.md`, revisado pelo passo 0: raiz `PROFILES_V1`, header `NYKRASV\0`, tags tipadas, snapshots, ativação por ponteiro. Passos:
1. Especificar os payloads concretos de `GENERAL`, `CONTROL`, `CHARACTER` e `ROOM` (ainda não definidos).
2. Portar `save_v1_format.py` para GML; gerar vetores de teste no Python e verificar no GML byte a byte.
3. Verificar no runtime: `buffer_sha1`/SHA-256 disponível? Atomicidade de `file_copy`/rename? Não afirmar sem prova.
4. Localizar o ponto original de persistência global (`save_CHARACTER`/`save_CONTROL` não são chamados nos trechos atuais); está em eventos ainda não reconstruídos.
5. Aceite: perfil novo → mudar de sala → salvar → fechar → reabrir com estado idêntico; gravação interrompida preserva o snapshot anterior; hashes dos originais iguais.

---

## 3. Fase 4 — Reconstruir o jogo inteiro

### 3.1 Tamanho do trabalho
Em 04/12 (contagem de pastas): 164 arquivos de evento `.gml`, 90 objetos, 48 scripts, 87 sprites e 134 sons. A tabela abaixo é a de 24/11.

| Tipo | Total no `NYKRA.exe` | No projeto em 24/11 |
|---|---:|---:|
| Eventos de objeto (`gml_Object_*`) | 2.281 | 120 arquivos de evento em 31 objetos (7 objetos com GML original na raiz) |
| Scripts (`gml_Script_*`) | 226 | 43 scripts no projeto (parte stub: `provisional_stubs`, `provisional_player_stubs`) |
| Global scripts (`gml_GlobalScript_*`) | 208 | 0 |
| Room/RoomCC | 5 | 0 |
| Objetos / sprites / sons / shaders | 699 / 490 / 708 / 25 | 76 (45 cascas) / 76 / 99 / 1 passa-direto |
| Níveis `.rmlvl` | 183 | 3 copiados |

Níveis por planeta (prefixo do nome): Mex 43, Mal 33, Prae 17, EO 16, Irn 13, Art 12, Quo 10, Sep 9, Iie/Iinenea 6, Oosasma 2, testes ~8. Só **Maldis** usa 108 tipos de objeto (131 com pais).

### 3.2 Pipeline por objeto/script
O pipeline é o **§0.5** (passos 0 a 7), com o protocolo da **§0.6**. Ele já existe e foi usado em 24/11: listas com `Tools/list_object_functions.py`, decompilação com `DecompileFunctionList.java`, anotação e elevação com `annotate_yyc_c.py`/`lift_yyc.py`, `.yy` com `generate_reconstructed_objects.py` (moldes no formato da LTS 2026), cópia de originais com `generate_player_object.py`/`generate_lighting.py`. Para a Fase 4 falta só automatizar o progresso: uma tabela gerada, por exemplo `Tools/reconstruction_progress.tsv`, com função, estado `todo/decompiled/ported/F5-ok` e commit.

### 3.3 Ordem de ataque
A ordem, os submarcos (4.1–4.10) e o aceite de cada um estão na **§0.8**. A ordem dos planetas segue os templates de capítulo: Maldis, Praedim, Mexulta, EO.

### 3.4 Aceite final
Jogo completo jogável do menu ao fim: 183 níveis carregam, transições funcionam e o save V1 é confiável. Tudo que foi simulado ou reconstruído por inferência fica listado; os fixtures originais continuam com hash inalterado.

---

## 4. Regras que valem em todas as etapas (resumo; texto completo em `PHASE3_EXECUTION_PLAN.md` §1)
- Nunca alterar `rea/NYKRA.zip`, `RuntimeBaseline/` ou `RecoveredAssets/Included Files/`. Usar cópias e conferir hashes. As saídas de `NativeAnalysis/decompiled/` não se editam à mão: lotes novos vão para pastas novas e são commitados.
- Não rodar código de save reconstruído nem o binário original contra perfis reais; o projeto de teste tem nome próprio; sandbox ligado.
- Sem fallback ou import de perfis legados; nunca adivinhar valores ambíguos; nunca no-op silencioso; nunca pular bytes de payload desconhecido.
- Só os assets necessários a cada marco; placeholders marcados como provisórios.
- Um marco por vez, validação do usuário entre eles; duas tentativas falhas → reportar o bloqueio. Um commit por mudança lógica.

## 5. Ferramentas e comandos
```powershell
# TUDO aqui executa algo: pedir o ok do usuário antes.
# testes Python (fixtures/estrutura; não certificam GML). Único erro aceito: o import preexistente de test_save_v1_format
python -B -m unittest discover -s rea/NYKRA_Reconstructed/Tools -q
# o que cada nível precisa e o estado de cada objeto
python -P rea/NYKRA_Reconstructed/Tools/list_level_objects.py rmMal_Origin rmMal_1 rmMal_o1
# decompilar / anotar / elevar: ver §0.5 passos 3–4
# validador (reescreve Tools/phase1_validation_report.json → revisar git diff)
python -B rea/NYKRA_Reconstructed/Tools/validate_formats.py
# inspecionar o que o compilador gerou (tileset/texture pages/tile layers) — somente leitura
$env:TILEDIAG_OUT="$env:TEMP\claude-tilediag"; $env:TILEDIAG_TAG="<rótulo>"
& "$env:LOCALAPPDATA\nykra-tools\utmt-cli\UndertaleModCli.exe" load "<pasta-build>\out\data.win" --scripts "rea\NYKRA_Reconstructed\Tools\DumpTilesetTexture.csx" < "<arquivo vazio>"
# exportar sprites/sons do original (somente leitura; SHA-256 do data.win antes e depois):
#   $env:SPRITES_OUT=<pasta>; $env:SPRITES_LIST=<lista>  -> Tools\ExportSpritesRestored.csx, depois Tools/generate_object_sprites.py
#   $env:SOUNDS_OUT=<pasta>;  $env:SOUNDS_LIST=<lista>   -> Tools\ExportSounds.csx, depois Tools/generate_sounds.py
```
- UTMT CLI: `UndertaleModCli.exe load <data.win> --scripts <script.csx>`. Rodar com stdin redirecionado, porque `--help` travou no Git Bash.
- Builds anteriores ficam em `%TEMP%\opencode\gm-nykra-*\out\data.win` e as opções usadas em `...\cache\MainOptions.json`/`PlatformOptions.json`.
- **Versão atual do projeto: GameMaker LTS 2026** (IDE em `C:\Program Files\GameMaker-LTS2026`, runtime em `C:\ProgramData\GameMakerStudio2-LTS2026\Cache\runtimes\runtime-2026.1.0.28`, pasta do usuário em `%APPDATA%\GameMakerStudio2-LTS2026\`). A forma mais simples de testar é o usuário rodar pela IDE (F5). Para builds por linha de comando, adaptar o comando abaixo trocando o runtime e a pasta do usuário pelos da LTS. Ainda não testado com a LTS.
- **Comando Igor que funcionou em 18/11 com a 2024.14** (compilar uma *cópia* do projeto numa pasta nova em `%TEMP%`; não abre o jogo). O `data.win` sai em `out\`. O exit code 1 vem só do empacotamento do zip (`File.Move` com destino vazio) e não afeta o `data.win`:
  ```powershell
  $dst = "$env:TEMP\opencode\gm-nykra-<nome>-<data>"   # pasta nova; copiar GameMakerProject para $dst\proj
  & "C:\ProgramData\GameMakerStudio2\Cache\runtimes\runtime-2024.14.4.268\bin\igor\windows\x64\Igor.exe" `
    "--project=$dst\proj\NYKRA_VerticalSlice.yyp" "--user=$env:APPDATA\GameMakerStudio2\<pasta-do-usuário>" `
    "--runtimePath=C:\ProgramData\GameMakerStudio2\Cache\runtimes\runtime-2024.14.4.268" `
    "--cache=$dst\cache" "--temp=$dst\tmp" "--of=$dst\out\NYKRA_VerticalSlice.zip" -r=VM -j=4 -- windows PackageZip
  ```
- **Moldes de formato `.yy`:** sempre um arquivo que a IDE LTS 2026 já regravou dentro de `GameMakerProject/`, com o mesmo tipo de recurso. O `BLANK GAME` de 2024.14 está obsoleto.
- **Pastas temporárias:** `%TEMP%` é limpo de tempos em tempos; em 24/11 sumiram o Ghidra 12.1.4 e o UTMT de `%TEMP%\opencode\`. Ferramentas e projetos Ghidra ficam em `%LOCALAPPDATA%\nykra-ghidra` / `%LOCALAPPDATA%\nykra-tools` (§0.5 passo 0). As builds Igor antigas em `%TEMP%\opencode\gm-nykra-*` podem ter sumido também.

## 6. Próximo passo imediato

O primeiro item aberto da §0.7, na ordem que o usuário confirmar. O ponto de retomada de cada sessão está em `SESSION_HANDOFF.md`.

## 7. Registro de provisórios (nada daqui pode ser esquecido)
Todo atalho tomado de propósito fica listado aqui, com o marco que o remove e o critério de saída. **Ao fechar um marco, revisar esta tabela.** Nenhum provisório conta como jogo fiel (PHASE3 §1).

**Classe `.bss`: resolvida em 22/12 (item 14 da §0.7).** Nenhum código escreve esses endereços (`find_rip_refs.py`: 134 referências, todas `lea rdx,[rip+X]`, nenhuma escrita), então ficam zerados: lidos por ajudante de cópia de RValue valem real 0; lidos por ajudante de string a partir de `char*` valem `""` (ver `YYC_HELPERS.md`, parágrafo `.bss`). Os ports já usavam esses valores. Sobra só `0x142181eac` (`oDlg_Mal1`), mesma forma, não varrido. **23/12:** `0x14217f0ac` (`string_n`, 2 `lea`) e `0x14217f510` (`string_wordbreak`, 1 `lea`) entram na classe: sem escrita, passados a `FUN_1416ab000`, logo `""`. **23/12 (item 20):** `0x14217f118` (`string_n_glitch`, `""` inicial, 35 `lea`), `0x14217f458` (`mask_reset`, blendmode 0), `0x14217f470` (`draw_sprite_glitch`, fog desligado 0) e `0x142182c98` (`oFx_poly`, blendmode final 0): só `lea` (`find_rip_refs`), entram na classe. Texto antigo: `PLAN_HISTORY_2026-12.md` §D.

### 7.1 Abertos

| # | Provisório | Criado em | Sai em | Critério de saída |
|---|---|---|---|---|
| P2 | **04/12:** restam as cascas `oCamera_Point` (P33), `oMal_Tree1` e `oNote` (sem eventos YYC próprios). Texto antigo: **Objetos-casca** dos 27 objetos de `rmMal_Origin` (hierarquia, sprite e flags; **sem eventos**) | 3.2b | 3.3 (eventos) | cada objeto com seus eventos reconstruídos a partir de `gml_Object_*` (96 eventos no nível) |
| P3 | Cascas **sem sprite**: os 15 sprites estão importados (3.2c, `Tools/ExportSpritesRestored.csx` + `generate_object_sprites.py`) mas **não ligados** aos objetos, porque um objeto com sprite e sem eventos anima sozinho | 3.2c (importação, feita) / 3.3 (vínculo) | 3.3 | cada sprite ligado ao seu objeto junto com os eventos reconstruídos (Create/PreCreate que definem `image_speed`/`image_index`) |
| P5 | **Stubs visíveis** (`scripts/provisional_stubs`): 23/12: `inv_add_obj`, `col_move` e `map_save` (editor); `load_game`/`save_game` saíram para o Save V1 (item 23, `d2b8940`). `obj_setpos`, `instance_create_one` e `real_string` já foram reconstruídos (`Tools/generate_project_scripts.py`, `HAND_SCRIPTS`) | 3.2b | 3.3 / 3.4 | função decompilada e reconstruída; o stub deixa de existir |
| P7 | `interpolate_pixels = false` (escolha do usuário) | 3.2 | quando o usuário notar diferença | decisão do usuário; valor original não lido do GEN8 |
| P8 | **Em grande parte resolvido:** sons importados (99), música/ambiência do `oControl/Step_1` portada (`9d96478`), `LIGHTING` original (`bb053de`). Falta: shaders (só o `shDissolve` passa-direto, P26) e os `snd... = -1` que o `oControl` provisório ainda define para sons que o `_SET_SCENE` nomeia e o projeto não tem | 3.2b | Fase 4 | shaders importados; nenhuma variável `snd... = -1` sombreando um som importado |
| P12 | `parLeaves_Draw_0`: o argumento de sub-imagem do `draw_sprite_pos` é uma constante preenchida em execução (não está no arquivo); usado `-1`, equivalente a `0` porque `image_index = 0` | 3.3 | quando o runtime puder ser inspecionado | confirmar o valor, ou aceitar a equivalência |
| P13 | `lengthdir_x` assumido como cosseno (o corpo de seno/cosseno do CRT não foi decifrado); só muda a fase do balanço | 3.3 | quando decifrar `FUN_141951a30` | conferir contra um par seno/cosseno conhecido |
| P16 | `set_controls`: só as duas tabelas de teclas (WASD ou setas); a parte final (comparações com 37..40) não foi reconstruída | 3.3 | quando o teclado/gamepad forem testados | cauda do `gml_Script_set_controls` lida |
| P19 | `parGrass_Draw_0` com jogador: **parte (a) resolvida em 19/11**: a mola da lâmina (`tshake`/`shake`, divisor 9 e amortecimento 0,975 lidos do `.exe`) e o balanço quando a caixa do jogador sobrepõe a grama (`shake += oPlayer.hsp`); a leitura da decompilação mostrou que o "ramo de ~500 linhas" é na verdade o **corte pelo ataque do jogador** (`player_attack_distance(x, y-8, 18.5, 1, 0.1)`: 1 chance em 21 por quadro de criar um `oToka`, um som de farfalhar (sons 150..155), 4 partículas de poeira e 16 `oObject_Bits`, e destruir a lâmina). **Parte (b) pendente**: o corte, que só ocorre com o ataque do jogador (Telarod), ainda inexistente | 3.3 | junto com o `oPlayer` | ramo reconstruído e testado com o jogador |
| P20 | `parGrass`: o `Create` escreve `wave = (instance_number(oIs_Inside) >= 1)` e o `Alarm_2` o oposto (`< 1`); mantido como no pseudocódigo | 3.3 | quando for possível observar | confirmar a intenção do autor |
| P23 | `ARRAY_COLLIDE`: os builtins que o Ghidra perdeu foram inferidos (`floor`, `ceil` no teste de plataforma de atravessar, `max`/`min` nas margens); `FUN_141944a50(v,16)` tratado como `fmod`; limite inferior 0 nos `clamp` de `check_array_cell`/`check_array` (constante inicializada em execução, vale P12); ordem dos argumentos `[coluna, linha]` do `hit_id`; a sonda lateral do tile 19 (`check_array(x1-2 ...)`) foi mantida, mas o `hurt_player` é stub | 3.3 (jogador, etapa 1) | quando o F5 mostrar o jogador andando, pulando e pousando sem travar | validar andando em paredes, chão, plataformas de atravessar e tile 19 |
| P25 | **Parcialmente resolvido em 19/11**: o tipo 14 (curva do salto) é a *ease in-out sine*, `-c/2*(cos(pi*t/d)-1)+b`, lida do binário (constantes pi, 2.0 e -1.0 conferidas no `.exe`); a ordem das 30 curvas (10 famílias de Penner × In/Out/InOut) é inferida. O `easing` reconstruído só cobre o tipo 14; os outros tipos logam `STUB`. Com o stub linear anterior o pulo ficava mais baixo (o usuário não alcançava a nota da plataforma alta). Texto antigo: `easing` era stub que devolvia o tempo sem curva: o salto (`Step_1`: `easing(14, ...)`) fica com altura/forma diferente da original. O script real tem 1.481 linhas lifted (tipo 14 ainda não lido) | 3.3 (jogador, etapa 1) | logo depois do primeiro F5 do jogador andando | ler o `case 14` e reconstruir só o necessário. Achados (19/11): `easing(tipo, t, b, c, d)` é a biblioteca de 30 curvas (0..29) com uma tabela de saltos em `0x140084be8` (o decompilador não resolve os `case`; o do tipo 14 está em `0x140064dd8` e começa multiplicando por π, ou seja, é uma curva trigonométrica). Para ler um `case` basta `NativeAnalysis/scripts/DisassembleRange.java` (Ghidra, só leitura) sobre o intervalo; falta seguir o rabo comum `0x140066e18` e as chamadas de seno/cosseno que o compilador esconde |
| P26 | `shDissolve`: o fonte do shader não foi recuperado; o projeto tem um shader passa-direto com os 4 uniformes que o `Create_0` procura. A dissolução da morte não existe. As tags do `.yy` do shader não foram copiadas de um arquivo salvo pela IDE | 3.3 (jogador, etapa 1) | quando a IDE regravar o `.yy` e a morte for reconstruída | recuperar o GLSL no `data.win` |
| P27 | **Item 20 aceito (F5 28/12, `b6dcb44`):** portados do YYC `create_poly`, `draw_sprite_glitch`, `string_n_glitch`, `mask_set`/`mask_draw`/`mask_reset`, `create_flash`, `create_lighting_flash` e os objetos `oFlash`, `oFlash_lighting`, `oFx_poly`; só `inv_delete` segue stub (bloco comentado no original). Sai quando o F5 confirmar e o log não tiver `STUB` além de `save_game`/`load_game`. **23/12 (antes):** `create_flashline` (+ `oFlashline`) fechado (`841a4a7`, F5 do usuário); `string_n` e `string_wordbreak` portados (sem F5, texto da tela de morte, §0.7 item 18). Seguem stubs: `create_poly`, `draw_sprite_glitch`, `string_n_glitch` (e os outros de efeito). Texto de 22/12: 19 scripts de efeito/UI do `oPlayer` são stubs ruidosos (`provisional_player_stubs`, gerado por `Tools/generate_player_stubs.py`; loga `STUB nome` uma vez). **Sons (etapa 2): os 56 do `oPlayer` mais 31 de passos foram importados** (`Tools/ExportSounds.csx` + `Tools/generate_sounds.py`), e `play_sound`, `play_sound_pos` (original) e `snd_step_*` (por nome: os índices 5..37 do original são `sndStep_grass1..wood8`, e o 25 é `sndMCh_Discovery`, excluído) estão reais; o `.yy` de som não foi copiado de um arquivo salvo pela IDE. O `oControl` provisório ganhou `anim1`, `game_dialogue`, `EO_SPAWN` e `GAME_CHAPTER` copiados do original | 3.3 (jogador, etapas 1-3) | etapa 2 (efeitos) e 3 (UI) | reconstruir `create_*`, `mask_*`, `draw_*` |
| P28 | ~~Fontes~~ **resolvido em 19/11 (notas)**: os 9 sprites de fonte foram importados e o `oControl` provisório cria as fontes com o `font_add_sprite_ext` copiado do original. Continuam provisórios os globais copiados do original: `LETTERBOX`, `GLITCH`, `c_iiem`, `c_ink`, `c_edgb*`, `CHYP`, `DIALOGUE_*`, `ITEM` (só `ITEM[0,0]`; a tabela de itens ainda não existe) | 3.3 (jogador, etapa 1) | etapa 3 (UI e inventário) | importar os sprites de fonte; reconstruir `add_item`/`ITEM` |
| P29 | `play_sound`: as duas constantes que o Ghidra perdeu no primeiro `audio_sound_gain` foram assumidas como `0, 0` (mesmo padrão do `play_sound_pos` original); o `play_sound` real não multiplica por `SOUND_VOLUME` nem por `mode == 3`, ao contrário do `play_sound_pos` | 3.3 (jogador, etapa 2) | quando o som de um uso de `play_sound` soar diferente do original | comparar de ouvido com o jogo original |
| P30 | `oFx` (a partícula de `create_fx`: poeira, faíscas): reconstruída de `decompiled/fx_lifted`, com 4 incertezas: (1) a 1ª opção do `choose` do ângulo em `Create_0` (as outras são 90, 180, 270) tomada como 0; (2) no círculo de brilho (`Draw_0`/`Draw_73`) as cores 1 e 2 tomadas como `c_black` e o contorno como `false`, e o modo de mistura restaurado como `bm_normal`; (3) o ramo `player == 1` do `Step_2` (a partícula segue o jogador) **não** foi reconstruído: loga `STUB`; (4) `sprite_index == 392` do original vira `sCloud_Puff` (índice 392 na ordem original; sprite importado só para isso) | 3.3 (jogador, etapa 2) | quando a poeira do pouso/passos puder ser comparada com o jogo original | comparar visualmente; ler o ramo `player` |
| P32 | `oVIEW_CONSTRICT.Step_2`: a média de cinco valores que suaviza a câmera foi lida como `mean(novo, atual, atual, atual, atual)`; as três cópias vêm de um slot de pilha que o decompilador não nomeou. Também mantido do original: o teste vertical usa a LARGURA da vista no limite distante (provável erro do autor) | 3.3 (etapa 3) | quando houver um nível com `oVIEW_CONSTRICT` ativo para comparar | comparar o comportamento da câmera com o jogo original |
| P33 | `oCamera_Point` (`Draw_0`: círculos de edição, só com `mode != 3`) **não** reconstruído; o objeto segue como casca porque o `oCamera` só usa a posição dele | 3.3 (etapa 3) | com o editor de níveis (fase "Base global") | ler `small_lifted/gml_Object_oCamera_Point_Draw_0` |
| P35 | Portas **escritas em 19/11** a partir de `decompiled/door_lifted`, com inferências: o builtin que testa `anim2` (`round(anim2 + 0.49) <= 0`), o argumento de loop dos sons, o alfa dos dois sprites de brilho (`anim2`), as cores do círculo de brilho (`c_black`), `halign/valign/cor/alfa` do texto "LOCKED", `arrow_colour = make_colour_rgb(255, 64, 1)`, o valor inicial de `rm` (`""`), a lógica do véu de fade na chegada (`fade_in == 2`) e a ordem dos quadros (2/6, 3/7, 0/5, 1, 4). **Desvio**: se o arquivo do nível destino não existe, a porta loga e devolve o controle (o original sempre o acha). Incluídos nos `datafiles`: `rmMal_1` e `rmMal_o1` (destinos das duas portas); os objetos que esses níveis usam e o projeto não tem são pulados e logados por `map_load`. A chegada na porta é do próprio `oPlayer/Step_1.gml` original (`door_n`) | 3.3 (etapa 3) | quando o usuário comparar as portas com o jogo original | comparar visualmente; reconstruir os objetos dos níveis seguintes |
| P37 | Ramo da **água** de `COLLIDE` (dentro do `with (oWATER)`, linhas `486-1072` do decompilado): além do arrasto em `hsp`/`vsp`, ele chama `FUN_140106850` com 18 argumentos e `FUN_1400d2410` com 6 (splash/ondulação, senos e constantes `157..162`, `10`, `46`, `59`) — efeito visual próprio, não reconstruído. Nenhum nível do recorte atual tem `oWATER` | 23/11 | quando um nível com água for portado | portar o arrasto e o splash, comparando com o jogo original |
| P42 | **22/12:** a parte `.bss` está resolvida (item 14). `oBook` (5a): (a) o 2º argumento do `open_book` no `Alarm_0` é o literal `.bss` `DAT_142182be8`, não lido do `.exe`; usei `0` (qualquer valor ≠ 1 mantém o livro fechado); (b) o separador do rótulo de editor do `Draw_73` é a string `DAT_1420cba58`, não lida; usei `"\n"` por analogia com o `parNote` (só desenha com `oControl.mode != 3`); (c) `open_book` segue stub (P5) → **em 26/11 o stub saiu, ver P43** | 3.3 (26/11) | 5b | ler o inicializador `.bss` e a string no `.exe`; `open_book` portado na 5b |
| P44 | **22/12:** a parte `.bss` está resolvida (item 14). `open_book` etapas 2-3: (a) `DAT_14217f488` (`.bss`) usado como 0 (`bm_normal`, alfa do clear, x, y, `removeback`, `smooth`); (b) a página 0 e o laço `1.._p` do YYC viraram um laço só `0.._p`, com o preenchimento par antes (não observável); (c) o laço da palavra trava com palavra mais larga que a linha, e uma palavra de 100+ caracteres é descartada, como no original; (d) uma superfície por página e só a última é liberada (vazamento do original); (e) `oBook_UI/Draw_73` é um visualizador temporário (segurar B), não o do original | 3.3 (26/11) | 5b/5c | (a) ler o inicializador do `.bss`; (d) a etapa 4 libera a última superfície; (e) o `Draw_73` real na 5c |
| P45 | **22/12:** o `oControls_bag` foi portado (item 15, sem F5). **22/12:** a parte `.bss` está resolvida (item 14). `oBook_UI/Alarm_0` (5c): o argumento `loops` do `play_sound` é o `.bss` `DAT_142182bc8`, não lido; usei `0` (toca uma vez). O `oControls_bag` é uma casca sem eventos (os `Create_0`/`PreCreate_0` do YYC não foram decompilados) | 3.3 (27/11) | 5c | ler o inicializador `.bss`; decompilar e portar o `oControls_bag` quando o `Draw_73` o criar |
| P46 | **22/12:** a parte `.bss` está resolvida (item 14). `oBook_UI/Draw_73` (5c-2): (a) o `.bss` `DAT_142182bd8` (loops dos `play_sound`, tempo de ganho dos sons de página, cor do 2º `draw_rectangle_view`, argumento do `gpu_set_blendmode`) vale 0 (`c_black`/`bm_normal`), o único valor que serve aos quatro usos; (b) ✅ resolvido em 27/11: o B11 portado traz a tecla "baixo" de verdade; (c) ✅ o visualizador B saiu em 27/11 (B7/B8 desenham as páginas) | 3.3 (27/11) | 5c | (a) ler o inicializador `.bss`; (b) portar B11 e apagar o atalho; (c) apagar o visualizador ao portar B7-B8 |
| P47 | **22/12:** a parte `.bss` está resolvida (item 14). `load_dialogue` e `oDlg_Mal1/2` (item 6, 27/11, sem F5): (a) `FUN_141700ad0(secção, chave, -1)` tomado como `ini_read_real` (identificado pelos argumentos; os valores do `.lang` são texto como `"1.000000"`); o F5 confere pelo log `load_dialogue: ... arrow 1 goto -1`; (b) o `""` da 2ª passada dos campos 8-11 é o `.bss` `DAT_14217f438`, lido como `""`; (c) o campo 3 dos `Create_0` é `""` (confirmado pelo `.lang`), o `.bss` `DAT_142181ea8/eac` não foi lido; (d) linha de log extra no fim do `load_dialogue` (`log_note`, não está no original). Subir: achar o escritor desses `.bss` no YYC. | provisório |
| P48 | `parDialogue/Draw_73` tem, entre o cabeçalho e o original, um bloco de debug (03/12) que só lê `on`/`dlg_t` e grava `dialogue: <objeto> player in range/left range`, `opened/closed`, `line N by <nome>` e `voice started` no `f5.log` (e o `oControl/Step_1` provisório loga o F6). Não muda estado; o original continua intacto no fim do arquivo (o teste confere). Vem de `DEBUG_PREFIX` em `generate_player_object.py`. Subir: remover o bloco quando o usuário não precisar mais da prova pelo log. | provisório |
| P49 | **22/12:** a parte `.bss` está resolvida (item 14). `oOrigin/Draw_0` bloco 1 (03/12, `oorigin_annotated`): statements 2, 4, 7-0x1c e 0x1e portados do YYC. Os argumentos `loops` e `gain_time` dos 4 `play_sound` são o `.bss` `0x142180f38`, lido como 0 (mesmo critério de P45/P46); `gpu_set_blendmode(bm_normal)` do statement 0x1a também usa esse `.bss`. `FUN_140003ba0(d, s, x)` = `d = s - x` (corpo em `h_3ba0.asm`: copia `s` e chama `0x140003e00`, `-=`; **média-alta**, o `3e00` é conhecido pelo `YYC_HELPERS`). O YYC lê `anim_t` junto do teste `anim_t2 - 0.0001 <= 0` e descarta o valor; ignorado. `sides = 7 * anim_t` é literal do `.c`. **Só roda com `game_start == 1`** (`START_GAME` 0 no `oControl` provisório, P6): no F5 normal este bloco não aparece. Resto do `Draw_0` (anim >= 2 a partir de `.c:1343`) e `Draw_73` pendentes. | provisório |
| P50 | `draw_polygon` portado de `gml_Script_draw_polygon` (`player_annotated`, 1289 linhas); sai do `provisional_player_stubs` (P27 passa de 14 para 13 stubs). A variável de laço `__tsid` fica como variável de instância, como no YYC (var `0x186a7`). O ramo do anel (`outline == 1`) termina em `exit` sem `draw_set_alpha(1)`; só o ramo cheio restaura (mantido como no original). Constantes lidas do `.exe`: `0x1420b2870` = 5 (`pr_trianglestrip`), `0x1420b2880` = 1.0, `0x14217f0d8` = `.bss` (0), o `local_1c0` = 6 (`pr_trianglefan`). Argumento faltando = 0 (`DAT_1420b1000`). Sons `sndSpawn_1..4` (413-416) e `sndSpawn` (417, o 417 é do próximo bloco do `Draw_0`, `.c:1374`) importados do `data.win`. | provisório |
| P58 | **22/12:** a parte `.bss` está resolvida (item 14). **04/12:** os blocos A e C e o pouso foram provados no F5 (`7aef6e2`, `e10c969`); resta o stub `create_flashline` (P27). Texto antigo: `PLAN_HISTORY_2026-12.md` §D. Sai quando o `Draw_0` do `anim == 6` estiver completo. |
| P59 | **22/12:** a parte `.bss` está resolvida (item 14): `0x142181ea0` = `""` e `0x142182970` = real 0. **04/12:** `oDlg_start1` e `oIntro_Controls` portados e com F5 (`3924a6e`, `0cc333d`); resta o ramo `CONTROL_MODE` verdadeiro, sem F5. Texto antigo: `PLAN_HISTORY_2026-12.md` §D. Subir: conferir quem devolve `control`/`UI_OPEN` ao fim da fala. | provisório |
| P60 | **MANTIDA (usuário, 04/12).** **Guarda no `oOrigin/Draw_0` `0xc3` (04/12, sem F5):** `if (audio_is_playing(snd_spawn) && audio_sound_get_track_position(snd_spawn) >= 15.025)`. O YYC chama só a segunda; depois que o `sndSpawn` termina o runtime LTS avisa `Index did not map to an existing sound instance` a cada quadro (485 vezes no dump de 04/12, todas no pouso). Nessa fase `anim_end2` já está abaixo de 0.01, então o `*= 0.9` a mais é invisível. Subir: se o usuário quiser fidelidade ao texto do YYC, tirar a guarda e aceitar o aviso. | provisório |
| P64 | `oControl/Other_4` (item 21, 23/12, `84acdfe`, F5 ok): `room == rmIntro` vira `room == asset_get_index("rmIntro")`, porque o `rmIntro` não está no projeto | 4.1a | com as salas de menu | cai junto com as salas de menu (`rmIntro` no projeto) |
| P65 | Passe `COMPAT` do gerador (item 21, 23/12, `84acdfe`, F5 ok): funções obsoletas do GameMaker 2.3+ trocadas por `array_length` (`Draw_73` 7× `array_length_1d`, 6× `array_height_2d`, 4× `array_length_2d`; `Step_1` 2× `array_length_1d`); o gerador falha se uma contagem mudar. Nota (30/12, item 25, sem F5): `oMainMenu/Create_0` também usa `p = []` e `an = []` por compatibilidade | 4.1a | nunca (compatibilidade do runtime) | se o LTS aceitar as funções obsoletas, o passe sai |
| P66 | `oControl/Create_0` (item 21, 23/12, `84acdfe`, F5 ok): `START_GAME = 1` (o shipped, `ocontrol_create_annotated/...Create_0.c:406-411`; a raiz tem 0) e `final_scene = 0;` inserido antes de `CONTROL_MODE = 0;` (shipped linha 2, `.c:339-343`) | 4.1a | nunca (valor do build publicado) | fica enquanto o slice começar direto no jogo; revisar com as salas de menu |
| P67 | Logger de input provisório mantido como bloco `DEBUG_PREFIX` no `oControl/Step_1` (item 21, 23/12, `84acdfe`, F5 ok; linhas `input:` do `f5.log`) | 4.1a | quando o log de input não for mais preciso | tirar o `DEBUG_PREFIX`; o teste verbatim passa sem a exceção |
| P70 | `snap_from_json` (`0x1401d06d0`, biblioteca SNAP) é o `json_parse` embutido (item 22, 23/12, `8cad002`, F5 ok). Não verificado: a cadeia if/else-if entre as páginas de ui (lida pelos destinos dos saltos) e se o `json_parse` aceita o CRLF final do `SIGILS` | 4.1 | quando algum chamador precisar do SNAP | decompilar `snap_from_json` e ajudantes e portar |
| P71 | **30/12 (3.4d1, F5 ok 30/12, `40048cc`):** perfis `hept1..7`, histórico só de acréscimo e marcador de jogo novo (desenho §9, aprovado 30/12). **Texto antigo:** Save V1 é sistema novo e `oSave_V1` objeto novo, não original (o original não tinha evento Game End) (item 23, 23/12, `d2b8940`, F5 ok). Não verificado em execução: sobrescrita e sandbox do `file_rename`; Game End no X da janela | 3.4c | nunca (decisão do usuário, 23/12) | é o sistema de save do projeto; só muda por novo desenho aprovado |
| P72 | `load_GENERAL` põe `oControl.game_start = 0` para o `oOrigin` não repetir a intro (item 23, desenho §5, 23/12, `d2b8940`, F5 ok) | 3.4c | com o menu (`rmMM`) e "continuar" | o menu decide jogo novo ou carregado e o `game_start` vem dele |
| P73 | Fechar a janela com o jogo pausado não grava, porque a pausa desativa o `oSave_V1`; o quit da própria pausa grava (item 23, 23/12, `d2b8940`, F5 ok) | 3.4c | quando a pausa portada tiver gancho de save, ou com o menu | fechar a janela pausado grava, ou o risco é aceito pelo usuário |
| P74 | `oControl/Step_1` (item 21, 23/12, F5 do usuário: "Index did not map to an existing audio asset" na linha 190): o runtime do build publicado ignorava chamadas de áudio com handle -1; o LTS 2026 para. As 18 chamadas vivas de música ganham `if (PLAYING_MUSIC[k]!=-1)` e o `audio_play_sound` vira `(MUSIC[k]!=-1) ? ... : -1`, sem mudar o número de linhas (`PATCHES` de `generate_player_object.py`) | 4.1a | quando todo `MUSIC[k]` das cenas for som real e os handles nascerem válidos | o teste verbatim passa sem as 18 exceções |
| P76 | `oControl/Create_0` (item 21, 28/12, `84acdfe`, F5 ok): a string do `fnt7` da raiz tem 96 caracteres, a do build publicado 100 (`NYKRA.exe` 0x20b6590: `..."<>?ū` + U+02BC..U+02BF = os 100 quadros do `sFont7`). Sem os quatro, `chr(700)`-`chr(703)` (botões do gamepad nas dicas, F5 do usuário: "nao vi nenhum desenho de glyph") não desenham nada. O `PATCHES` acrescenta `+chr(700)+chr(701)+chr(702)+chr(703)`. As outras fontes batem com o `.exe` | 4.1a | nunca (é o valor do build) | — |
| P77 | **Desvio (`4f653e6`, F5 ok 30/12) pedido pelo usuário (28/12: "preenchido acho melhor entao.. linha 3 ok?"), não original.** Os ícones de botão do gamepad `chr(700)`-`chr(703)` (losango do autor com um ponto aceso) viram botões Xbox preenchidos com a letra vazada: 700 = X (esquerda), 701 = Y (cima), 702 = B (direita), 703 = A (baixo). Só os quadros 96-99 do `sFont7` e 87-90 do `sFont1`, por `Tools/generate_gamepad_glyphs.py`; monocromático porque a fonte pinta com a cor da dica. Originais em `RecoveredAssets/Textures/Sprites/` | 4.1a | nunca (decisão do usuário) | — |
| P78 | **Desvio (`4f653e6`, F5 ok 30/12) (usuário, 28/12: "muito espacamento entre o glyph e o dash").** As dicas do gamepad do YYC têm 3 espaços depois do botão (`chr(703) + "   - jump"` no `oIntro_Controls/Draw_73`, `chr(701) + "   - Inventory"` no `oControls_bag/Create_0`); com os botões Xbox (P77) fica 1 espaço. Os textos de teclado não mudam | 4.1a | nunca (decisão do usuário) | — |
| P79 | **Desvio (`8cad002`, F5 ok 30/12) (F5 do usuário, 28/12: "gamepad nao faz nada nas acoes no pause menu, fiquei preso").** O gamepad move o jogo simulando teclas no `oControl/Step_1` (`keyboard_key_press`, raiz 113-131), mas a pausa desativa o `oControl`: o menu não vê o controle e a tecla apertada ao abrir fica presa. O `oControl_Pause/Step_1` ganha o mesmo mapeamento enquanto roda: D-pad ou analógico esquerdo = setas, Start ou B = Escape | 4.1 | se a pausa original ler o controle por conta própria (não achado no YYC) | — |
| P80 | **Desvio pedido pelo usuário (30/12: "da pra fazer o A tbm atuar como o pra cima quando o dialogo ta aberto?"); `d1fa646`, F5 do usuário 30/12: "tudo aprovado".** No `oControl/Step_1` (mapeamento do gamepad, raiz linha 127), com `DIALOGUE_OPEN != 0` o A aperta `global.kku` uma vez por toque (a tecla com que o `parDialogue/Draw_73` avança, linhas 469 e 525) em vez de segurar o espaço, então a Keu não pula no meio da conversa; `kku` é solto no passo seguinte se o D-pad/analógico não estiver para cima (`GPU`). Com o diálogo fechado o A pula como antes; um A ainda apertado quando a última fala fecha só pula depois de solto (`global.gp_a_dlg`; F5 de 30/12: "ele fechou e a Keu pulou"). Mesma linha (`PATCHES` de `generate_player_object.py`) | 4.1a | nunca (decisão do usuário) | — |
| P81 | `oControl_Pause/Draw_73` (item 24, 30/12, `495f6b6`, F5 ok): `FUN_1416f8030(self, other, obj)` está **inferido** como `instance_activate_object` (só três chamadas, statements 0xde-0xe0, ao gravar Fullscreen); não identificado no runtime | 4.1 | quando a função for identificada no runtime | trocar pela chamada confirmada, ou confirmar a inferência no `YYC_HELPERS.md` |
| P82 | `config_set` (`0x14011fce0`, item 24, 30/12, `495f6b6`, F5 ok) passa `string()` no valor para o `ini_write_string`; o YYC passa o real | 4.1 | se o runtime LTS aceitar reais no `ini_write_string` | passar o valor sem `string()` |
| P83 | `oControl_Pause/Create_0`, `draw_sigil` (`0x1407136b0`, item 24, 30/12, `495f6b6`, F5 ok): o ramo de editor (`_edit = true`, [122]-[281], `.c` 745-2188: mouse, teclado numérico, `sigil_edit_p/px/py`) é **STUB ruidoso**; a pausa sempre passa `_edit = 0` | 4.1 | se um chamador com `_edit = true` for portado | portar o ramo de editor |
| P84 | **Desvio pedido pelo usuário (30/12: "a opcao de gamepad eu acho meio sem sentido, sempre suportar ambos controles em gamepad e teclado se tiver entao a gente pode tirar ela e deixar sempre ligado como eh feito hoje ok?"), não original; `f539143`, F5 do usuário 30/12: "confirmado.. pode seguir".** Na página de opções da pausa a linha Gamepad (`op[4]`) fica escondida: a seleção a pula (`if (ui_sel == 4) ui_sel += keyboard_check_pressed(40) ? 1 : -1;` entre [130] e [131]) e o laço a omite (`if (_i == 4) continue;`), com as 5 linhas restantes centradas (`_row = _i - (_i > 4) + 0.5`). `op[4]` segue carregado do `config` e regravado pelo `config_set`. O controle funciona sempre (`oControl/Step_1`, P79). Teste `test_pause_41.test_gamepad_option_is_hidden` | 4.1 | nunca (decisão do usuário) | — |
| P85 | `func_0x1416f8330()` lido como `room_goto_next()` no código de criação de `INIT` e `rmMM` (item 25, 30/12, F5 ok 30/12, `2c35b22`). Corpo: `MOV ECX,[0x14219b604]; JMP 0x1417c21c0` | 4.1b | quando confirmado no runtime | o F5 mostra INIT → rmMM → rmMAIN, ou o corpo é identificado |
| P86 | **Desvio (usuário, 30/12: "vamos ser o menos destrutivo possivel"), não original.** O `directory_destroy("PROFILES/HEPTAVERSE_" + string(PROFILE))` do `oMainMenu/Draw_0` [900-901] sai e fica como comentário (item 25, F5 ok 30/12, `2c35b22`). Responde SAVE_INVESTIGATION S15 | 4.1b | nunca | — |
| P87 | **30/12 (3.4d1, F5 ok 30/12, `40048cc`):** o menu conta o perfil 1 quando `save_v1_profile_state(1) == "game"` (pasta `SAVE_V1/hept1/`); perfis 2-7 vazios até o 4.1c. **Texto antigo:** **Desvio (item 25, 30/12, F5 ok 30/12, `2c35b22`).** A varredura `PROFILES/HEPTAVERSE_n/CHARACTER` do `oMainMenu/Create_0` [300-303] vira `hept_profile[0] =` existe `SAVE_V1/slot0.json` ou `.bak`; perfis 1-6 vazios | 4.1b | 3.4d / 4.1c | os perfis passam a vir do histórico de autosaves |
| P88 | **Atalho (item 25, 30/12, F5 ok 30/12, `2c35b22`; linha 6 do F5: "ficou um tempo preto aqui, e depois pulou pro you are alive.." é o esperado, pois sem o desenho "WELCOME" a espera fica preta).** A tela Heptaverse do `oMainMenu/Draw_0` [13-300] (~82 mil linhas de asm) não foi portada. Com save: `global.PROFILE = 1; close = 1; close_made = 1` (carrega). Sem save: o caminho sem perfil de [155]/[186-192] (decaimento 0.987654321, `sndNEA_greets`, `*= 0.98765`, `mm_close = 1`, `alarm[0] = 600`), sem o desenho "WELCOME" nem a grade 3D | 4.1b | 4.1c (com o 3.4d) | tela Heptaverse portada do asm |
| P89 | `vertex_begin` e `vertex_end` **inferidos** (`FUN_1416dc9a0`, `func_0x1416dcb00`) no `vertex_dodeca`/`oMainMenu` (item 25, 30/12, F5 ok 30/12, `2c35b22`) | 4.1b | quando identificados no runtime | confirmar no `YYC_HELPERS.md` |
| P90 | `vertex_position_3d` e `vertex_colour` identificados **pela assinatura** em `vertex_point_add` (item 25, 30/12, F5 ok 30/12, `2c35b22`) | 4.1b | quando identificados no runtime | confirmar no `YYC_HELPERS.md` |
| P91 | `sndMM_startup` e `sndNEA_greets` eram `.ogg` externos (Included Files) no original; no projeto são sons comuns importados de `RecoveredAssets/Included Files/` (item 25, 30/12, F5 ok 30/12, `2c35b22`) | 4.1b | nunca (decisão de importação) | — |

### 7.2 Fechados (mantidos para a história; o texto antigo segue na linha)

| # | Provisório | Criado em | Sai em | Critério de saída |
|---|---|---|---|---|
| P15 | **Fechado em 30/12 (`495f6b6`, F5 do usuário: "carreguei um save novo e parece ter dado tudo certo"; `f5.log` sem STUB nem erro).** `config_get` corrigido do YYC (`camera_annotated/gml_Script_config_get.c:50-118`): `ini_read_string(sec, key, "")` e, se o 3º argumento == 1, `real_string` (`FUN_140135c90`); o 3º argumento é um tipo, não um padrão. Texto antigo: `PLAN_HISTORY_2026-12.md` §F | 3.3 | item 24 | feito |
| P68 | **Fechado em 30/12 (`495f6b6`, F5 do usuário: "ok volume e outras opcoes funcionam inclusive a full screen", linhas 3-11 "confirmado").** `oControl_Pause`, página de opções (ui 2, `Draw_73` statements 126-237, `config_set`, `alarm[0]`). Era STUB ruidoso desde o item 22 (`8cad002`). A linha Gamepad foi escondida depois (P84) | 4.1 | item 24 | feito |
| P69 | **Fechado em 30/12 (`495f6b6`, F5 do usuário: linhas 12-14 "confirmado").** `oControl_Pause`, página ptaloth (ui 3, statements 241-330) e os métodos de sigilo do `Create_0`. Era STUB ruidoso desde o item 22 (`8cad002`). O ramo de editor do `draw_sigil` segue em P83 | 4.1 | item 24 | feito |
| P1 | **Fechado em 30/12 (`84acdfe`, F5 do usuário: "novo jogo ok, tudo como esperado").** Texto antigo: `oControl` **mínimo** (só as variáveis do `map_load`; sem editor, UI, saves, música) | 3.2b | Fase 4, passo 1 "Base global" (§3.3) | `oControl` original importado e funcionando (eventos, Draw_73 etc.), com todos os assets que ele referencia (23 objetos, 36 sprites, 7 sons, 18 scripts, 1 shader, 2 outros) |
| P6 | **Fechado em 30/12 (`d2b8940`, F5 do usuário: "ok, agora parece q deu certo").** Texto antigo: `load_game`/`save_game` (stubs) e qualquer escrita **desligados** (desde 04/12 `START_GAME = 1` como no YYC, e os stubs não escrevem nada; ver P51) | 3.2b | 3.4 (Save V1) | save V1 implementado e testado (`SAVE_MIGRATION_DESIGN.md`) |
| P11 | **Fechado em 30/12 (`84acdfe`, F5 do usuário: "tudo perfeito, aprovado").** Texto antigo: `oControl` provisório com só o `tick` (`Step_1`: 2 linhas do original) | 3.3 | Fase 4 passo 1 | `oControl` original com o `Step_1` completo |
| P62 | **Fechado em 30/12 (`84acdfe`, F5 do usuário: "novo jogo ok, tudo como esperado").** Texto antigo: `oControl/Other_4` provisório (04/12, sem F5): `mode = 3; file_input = 0;` agora é o do original da raiz (`oControl/Other_4.gml:25-26`, quando `game_start == 1`), sem a condição inventada do `oOrigin`. Atalho que resta: a sala é sempre `rmMal_Origin` e `load_GENERAL` não está portado (o original lê `CURRENTROOM` e `game_start_rm` do save). | 3.3 (04/12) | item 7 | marco 4.1 (`oControl` original) |
| P63 | **Fechado em 30/12 (`84acdfe`, F5 do usuário: "novo jogo ok, tudo como esperado").** **F5 de 21/12 (usuário): "o zoom deu certinho"; commit `4c0cffc`.** **Zoom e letterbox do `oControl` (21/12, pedido do usuário):** entraram, verbatim da raiz, `oControl/Step_1.gml:236-251` (o `cam_scale` vira o tamanho da view e volta ao padrão quando `mode == 3 && LETTERBOX != 1`) e `oControl/Draw_73.gml:38-48` (faixas pretas e decaimento do `LETTERBOX`). Sem eles, o `oControl.cam_scale` que o `oOrigin/Draw_0` `0xa6` escreve no pouso não chegava à câmera, e o `LETTERBOX` ficava em 1 para sempre. Atalho: o original força `depth = -1000` (`Step_1.gml:234`); aqui o `oControl` fica na profundidade da camada `Instances` (26) para não mudar a ordem do `Draw_72` provisório do céu, então as faixas saem antes dos outros `Draw_73` de profundidade menor. O `event_user(4)` do Ctrl+Backspace (depuração) não faz nada: o `Other_14` não está no projeto. | 3.3 (21/12) | pedido do usuário | marco 4.1 (`oControl` original com `depth = -1000`) |
| P75 | **Fechado em 30/12 (`84acdfe`, F5 do usuário: "16. confirmaddo, nao aparece mais").** **23/12, pedido do usuário: os 14 `sndMCh_*` importados no `MUSIC_GROUP` (`generate_sounds.py` com campo `group`).** Texto antigo: `MUSIC_GROUP` existe no `.yyp` mas está vazio (item 21, 23/12): os 14 `sndMCh_*` (29 MB, `RecoveredAssets/Sounds/MUSIC_GROUP/`) não foram importados, porque só as telas de capítulo os tocam (fora do slice). Sem som, o runtime não gera `MUSIC_GROUP.dat`, e o `oControl/Step_0:36` original tenta `audio_group_load` a cada passo: a saída da IDE repete "Failed to load MUSIC_GROUP.dat" (F5 do usuário, 23/12). Inofensivo | 4.1a | com as telas de capítulo (`oCHAPTER_*`) | os 14 sons importados no grupo e a mensagem some |
| P22 | **Fechado em 23/12 (`841a4a7`, F5 do usuário: "a porta fechando na keu da dano, ela eh deslocada pra fora da porta e toma dano, e gnacier tbm fazem dano nela como o original").** `hurt_player` portado do YYC (`0x1400e28e0`, `decompiled/arr_lifted`): baixa `hp`, empurra o jogador e treme a câmera. Era stub ruidoso. | 3.3 (jogador, etapa 1) | etapa 3 (interações) | feito |
| P24 | **Fechado em 23/12 (`59bb900`, F5 do usuário: porta pesada "sim, ja esta assim", jogador em geral "sim").** O laço do `COLLIDE` (`.c:2429-3777`) e o `parEntity/Step_0` foram portados; o bloqueio local do `oDoor_chunky/Step_2` foi apagado. A conclusão de 23/11 ("`collision_list` nunca é preenchida") estava errada: a busca do id `0x18826` no `.text` achou 15 usos em 6 funções, e o `map_load` grava `collision_list[n]` para todo filho de `parEntity`. Resta só a água (P37) e o stub `col_move`. Texto antigo: `PLAN_HISTORY_2026-12.md` §E. | 3.3 (jogador, etapa 1) | etapa 3 (interações) | feito |
| P61 | **Fechado em 23/12 (`8782c9a`, F5 do usuário: "ok resolvido").** O usuário jogou o original em 21/12 e confirmou a seta centrada no círculo. Lido o `sArrow` do projeto: o quadro 0 (7×7 em 1,1 do quadro de 9×9, origem 4,4) girado −45 fica simétrico em torno de `x`, então a seta cai em `cmx`/`_x2` e o círculo do autor em `−1` fica 1 px à esquerda na LTS 2026; causa provável de runtime (`draw_circle`), sem prova. `generate_player_object.py` (`PATCHES`) tira o `−1` dos três círculos com seta (`Draw_73.gml:462`, `465`, `557` do original), com comentário na própria linha; `test_phase3_player` desfaz os três e exige o resto idêntico ao original. Se o usuário vir a seta torta em outro lugar, rever a causa. Texto antigo: `PLAN_HISTORY_2026-12.md` §E. | 3.3 (04/12) | item 16 | feito |
| P4 | ~~`oLevelProbe` e `oLeavesProbe`~~ **removidos no 3.2b**: o `map_load` os substitui, e o `clear_objects` original destruiria o `oLeavesProbe` (não persistente) | 3.1 / 3.2 | 3.2b | feito: o nível carrega só pelo `map_load` |
| P9 | ~~`oCamera` só com `Create_0`~~ **resolvido em 19/11**: Alarm_0, Alarm_1, Step_2 e Draw_75 copiados do GML original (o Step_1 original é só comentário). Sem jogador a câmera fica livre (W A S D), porque `START_GAME = 0` mantém `mode = 0` | 3.2b | 3.3 | feito; falta o seguimento do jogador, que depende do `oPlayer` |
| ~~P10~~ | ~~`oMal_Tree1` com `Create_0` provisório~~ **resolvido em 19/11**: o `PreCreate` do `oMal_Tree1` é vazio; a copa é o pai `parLeaves`, cujos 4 eventos (Create, Destroy, Step_1, Draw_0) foram reconstruídos do `.exe` | 3.2b | 3.3 | feito e confirmado visualmente pelo usuário em 19/11 (copa com 2 camadas balançando) |
| ~~P14~~ | ~~As folhas de fundo aparecem deslocadas~~ **resolvido em 19/11** com a câmera real (confirmado pelo usuário: janela, imagem ampliada, parallax funcionando). Era: (vazam para fora do nível): o parallax usa o centro da câmera (`CMX`, `CMY`), e o `oCamera` real (Step/Alarm) e o `set_game_screen` ainda não existem | 3.3 | quando a câmera for reconstruída (P9) | folhas alinhadas com o jogo original; conferir visualmente |
| ~~P17~~ | ~~`reach` é stub~~ **resolvido**: `scripts/reach` reconstruído de `gml_Script_reach` @ `0x14003b450` (`player_lifted2`) e usado pelos fios e pela porta pesada | 3.3 | — | feito |
| ~~P18~~ | **Resolvido em 24/11:** a chamada existe. `DAT_142182d90 = param_1; FUN_141706ee0();` é `event_inherited()` (`YYC_HELPERS.md`), e está no `oGrass_Create_0`. Texto antigo: `oGrass`/`oGrass3` chamam `event_inherited()` no `Create`: a decompilação **não** mostra essa chamada, mas o `Draw` herdado lê `shake`, `col1` etc. que só o `Create` do pai define. É uma inferência para validar em execução | 3.3 | quando o runtime original puder ser observado | confirmar se o original executa o `Create` do pai |
| P21 | **Fechado em 04/12 (`e10c969`, F5 do usuário):** o `oOrigin/Draw_0` (`0x96-0x9e`) cria o `oPlayer` no fim do pouso; o jogador provisório saiu. Texto antigo: Nascimento do jogador: o `oOrigin` (cutscene do despertar) e o nível `rmMal_Origin` **não** criam o `oPlayer`; só `load_CHARACTER` (save) e `oPlace_Player` (célula 3) o criam. Num jogo novo o ponto de criação original não foi achado. O projeto vai criá-lo no `oControl` provisório em `oOrigin.x, oOrigin.y-32` (posição do respawn do `oPlayer/Other_11`) e o `oOrigin` fica como shell, sem a cutscene. **Em andamento (23/11):** `Create_0` e `Alarm_0..3` portados do YYC (`Create_0` é só atribuições; os alarms são `game_start = 0` quando `anim == 6`/`anim = 1`, `anim = 3` + `cam_shake 0.5` + `alarm[2] = 120`, `anim = 4`, `fade_out = 1` + `anim = 5`). Faltam `PreCreate_0` (vazio), `Step_1` (24 KB) e `Draw_0` (210 KB, decompilado com `setMaxPayloadMBytes(256)`) — o `Draw_0` é quem desenha o arco `sOrigin` que falta no cenário | 3.3 (jogador, etapa 1) | quando a cutscene `oOrigin` for reconstruída e o fluxo de novo jogo (menu, 3.4) for entendido | achar quem cria o jogador no novo jogo; reconstruir `oOrigin` |
| ~~P31~~ | Portas (`parDoor_Flat`, `oMal_Door_Flat`): lidas e escritas (ver P35). Achados: o `Step_1` abre a porta quando `playerhascontrol()`, o jogador está a menos de 15 px de `(x, y-8)`, `locked != 1`, `control` e `kpu` ligados, `open == 0`, `UI_OPEN == 0` e `anim <= 0` (toca o som de índice 81); o `Draw_77` com `in == 1` faz o fade, grava `door_n = n`, chama `save_game()` e, com `oControl`, `map_load(working_directory + "level_data/" + rm + ".rmlvl", rm)`. As portas do `rmMal_Origin` levam a `rmMal_1` (n=7) e `rmMal_o1` (n=8); para a transição real faltam esses níveis nos `datafiles`, o posicionamento na porta de chegada e muitos objetos desses níveis | 3.3 (etapa 3) | — | substituído pelo P35 (portas escritas e validadas no F5 em 22/11) |
| ~~P34~~ | Fios (**concluído e validado no F5 em 23/11**): `oWire` (`Draw_0`, `Draw_77`), `oWire_DIODE_D` (só `an[2]`, empurra para baixo) e `oWire_TIMER` (`lerp(an, d*3, 0.04/0.2)`, limite 3, três cliques) portados do YYC. Propagação com `anim >= 1` no fio e `anim >= 3` no timer; limpeza escreve na própria entrada. `sndWire`/`sndWire_on` importados. Logs temporários removidos. Pendente: confirmar descarga completa do timer e circuito sem sinal preso no próximo F5 | 3.3 (etapa 3) | fechar no F5 |
| ~~P36~~ | ~~`oDoor_chunky/Destroy_0`~~ **resolvido em 23/11**: o builtin de 1 argumento em `0x1420db340` está em `RecoveredAssets/Metadata/yyc-dat-symbols.json` como `audio_stop_sound`; o evento é só `audio_stop_sound(snd);`. Fica a observação: `snd` nasce `-4` em `Create_0`, então o original passa índice inválido aqui — o port mantém a chamada sem guarda, como no binário. F5 de 23/11 não mostrou erro | 23/11 | — | feito |
| P38 | **Fechado em 24/11 (`bb053de`, F5 da sala leste):** os eventos vêm do original por `generate_lighting.py`. Texto antigo: `LIGHTING/Draw_73` **inventado** em 22–23/11: duas surfaces, bloom quente aditivo e tons "ajustados a olho". O `parGlow_Beam` foi desenhado como três triângulos. O original do autor existe na raiz (`LIGHTING/`), e o assembly confirma que é a versão compilada (`PLAN_HISTORY_2026-12.md` §A) | 3.3 (22–23/11) | 3.3 | eventos do `LIGHTING` copiados do original, com só os blocos de assets ausentes comentados por gerador; F5 nas duas salas comparado ao build original |
| P39 | ✅ (26/11: causa achada, blocos removidos, F5 ok sobre `5cd089f`; ver §0.7 item 8) **Snap de câmera** inserido em 22/11 no `oPlayer/Step_1` (original, com exceção no teste) e no `map_load` (chegada por `PATH`): posiciona `oCamera`/view direto no jogador. Sintoma tratado, causa não achada (provavelmente `oCamera_Point`/P33 ou ordem de alarmes do `oCamera`) | 3.3 (22/11) | 3.3 | causa encontrada no original/YYC e os dois blocos removidos |
| P40 | **Fechado em 26/11 (`715adeb`, F5 do usuário).** Texto antigo: **`oFade_in` inventado** em 22/11: o comentário diz "eventos YYC só do menu", mas `gml_Object_oFade_in_Create_0`/`Alarm_0`/`Draw_73` existem (`0x14087d320`…). Fade por tempo (500 ms) e `instance_create_depth(..., 1000, oFade_in)` no `map_load`, quando o YYC usa `-1011`. Em GameMaker, depth **menor** desenha por cima, então `1000` fica **atrás** de tudo no Draw End | 3.3 (22/11) | 3.3 | os 3 eventos decompilados e portados; depth `-1011` de volta; F5 do fade de porta |
| P41 | **Fechado em 26/11 (`9a835ff`, F5 sobre `715adeb`).** Texto antigo: `parGlow_Beam/Create_0` faz o papel dos `Create_0` de `oGlow_Beam_L`/`_S` com `if (object_index == ...)` (offsets 13.5/8.5); os filhos seguem como cascas, embora tenham `Create_0` próprio no YYC | 3.3 (22/11) | 3.3 | `Create_0` dos filhos decompilados e portados neles; o pai só com o próprio código |
| P43 | **Fechado em 27/11 (`23e028e`, `c5a4971`, F5 do usuário):** `open_book` e `oBook_UI` completos; os vazamentos do original ficam como estão. Texto antigo: `open_book` (5b): **script completo desde 27/11 (etapas 1-4)**; o `oBook_UI` tem só `Create_0`, `Destroy_0` e o visualizador temporário, falta o `Alarm_0` e o `Draw_73` (5c). Do original (portado como está): o `Destroy_0` só apaga o `sPages` e nunca destrói `pagepile_left`/`pagepile_right` (vazamento de 2 listas por `open_book`); o `oBook` chama `open_book` em todo livro ao carregar, então a cada chamada o `oBook_UI` anterior é destruído e recriado | 3.3 (26/11) | 5b etapas 2-4 | etapas 2, 3 e 4 do §0.7 item 5b |
| P51 | **RESOLVIDO em 04/12 (`7f9742b`, F5 do usuário; decisão do usuário "seguir a recomendação"):** o YYC do `oControl/Create_0` (`decompiled/ocontrol_create_annotated`, `.c:406-411`) grava `START_GAME = 1` (`0x3ff0000000000000`) e depois `main_menu`, `game_start` e `game_dialogue` = `START_GAME` (`.c:905-932`); o `0` da raiz é o valor do editor. Agora o `Create_0` provisório tem `START_GAME = 1` e `game_start = START_GAME`, sem a linha `game_start = 1;` abaixo, e a fala abre sem F6. As saves seguem desligadas porque `load_game`/`save_game` são stubs que não escrevem (P6). Efeitos de `START_GAME = 1` (lidos nas fontes da raiz): `oPlayer/Create_0` nasce sem `aenox`, `has_telarod` e `can_boldemo` (89, 228, 235); o `oCamera/Step_2` deixa de forçar `follow = oPlayer` a cada quadro (linha 74; só o ramo `follow <= -2` leva o jogador de volta); `oControl/KeyRelease_117` (F6) sai logo; `map_load`/`goto_map` chamam os stubs. **Texto antigo (03/12):** **FEITO em 03/12 (escrito, sem F5 e sem commit; `oControl/Create_0`, linha `game_start = 1;`, e `oOrigin/Step_1` portado de `oorigin_annotated`):** ligar a cutscene do `oOrigin` só para o F5, com `game_start = 1` logo depois de `game_start = START_GAME;` no `oControl/Create_0` provisório. **Não mexer em `START_GAME`** (ele é a chave de saves, P6, e muda poderes do jogador e a câmera). `game_start` é a bandeira "intro rodando": o próprio `oOrigin/Alarm_0` a zera quando `anim == 6`, então ela se desliga sozinha quando a cutscene inteira estiver portada. Só ligar junto com o resto do `Step_1` do `oOrigin` (é ele que arma `start`/`anim`; sem ele a bandeira só deixaria o `LETTERBOX` preso em 1). **Tirar** quando entrar o `oControl` original (marco 4.1): ele define `game_start` por jogo novo (1) ou jogo carregado (0) e por `game_start_rm`; isso é o que o Save V1 (3.4) vai controlar. | provisório |
| P52 | **REMOVIDO em 04/12 (`7b4f2f6`, F5 do usuário; inclui P52b, o log da câmera depois de `anim == 6`):** os dois blocos de log saíram do fim do `oOrigin/Step_1`; o teste agora exige que `PROVISIONAL DEBUG` não exista. **Texto antigo:** `oOrigin/Step_1`, bloco final "PROVISIONAL DEBUG" (03/12, pedido do usuário): loga no `f5.log` cada mudança de `anim`, `start`, `game_start`, `fade_out`, `charge`, `end_hit`, `sound_1..4`, `snd_spawn`, `LETTERBOX`, com `cam_shake` e `tick`; só lê estado (variáveis `dbg_*`), não está no YYC. Subir: apagar o bloco quando o usuário não precisar mais da prova pelo log (ao fechar o item 7). | provisório |
| P53 | ~~`gpu_set_blendmode(bm_normal)` provisório no `oOrigin/Draw_0`~~ **resolvido em 03/12**: o statement `0x5b` (`.c:3216-3220`) entrou, ver PORT_LOG. | resolvido |
| P56 | **Fechado em 04/12 (`43187cf`, F5 do usuário):** `create_spark` portado (P57). Texto antigo: `oOrigin/Draw_0` bloco `anim == 5` (statements `0x46-0x53`, 04/12): a tira de triângulos, o `oExplode_small` e as chamadas estão portados, mas `create_spark` (`gml_Script_create_spark` @ `0x140104a60`, 10 args) segue **stub** (P27): as faíscas dos 2-3 `repeat` são chamadas reais com os argumentos do YYC, só que invisíveis, e o stub registra `STUB create_spark` no log. `(random(1) + 0.5) * 2` do 10º argumento vem do asm (`ADDSD 0.5`, depois `ADDSD x,x`). | 3.3 (04/12) | item 7 | **`create_spark` portado ainda em 04/12 (sem F5, ver P57): as faíscas passam a aparecer; tirar esta linha quando o F5 provar** |
| P58b | **Fechado em 04/12 (`e10c969`, `3924a6e`, F5 do usuário):** pouso e rabo portados. Texto antigo: **Pouso do `oOrigin` (04/12, escrito, sem F5):** o `else` do `0x6b` (`0x6c-0xaa`, `.c:4018-4590`) foi portado inteiro em `oOrigin/Draw_0` (sprite `sPlayer_getup`, som `sndKeu_fallland`, 40 `create_fx`, câmera `0xa1-0xa6`, fim `0x96-0x9e` que **cria o `oPlayer`**, `getupan` e `LETTERBOX`). **P21 (jogador provisório) fechado:** o `oControl/Other_4` não cria mais o jogador nem faz o snap de câmera; mantém só `mode = 3` (provisório: onde o original o põe é desconhecido). **Aberto:** o rabo `0xc9-0xd4` (`dark_fade`, devolver `control`/`UI_OPEN`) não está portado, então depois do pouso o jogador fica parado (`control = 0`, `UI_OPEN = 1`). `(1 / mean(60, real(fps))) * 10` copia a ordem do YYC (`FUN_140004620` = `a /= b`); `10 / mean(..)` seria igual salvo arredondamento. Subir: portar o rabo, depois tirar P51, P52, P52b, P54-P58. | provisório |
| P54 | **Fechado em 22/12 (item 14):** `oExplode_small` portado do YYC (03/12, lote `explode_annotated`; pai `parFX` é casca sem eventos): `Create_0`, `Other_7` e `Draw_0`. O `.bss` `0x142182630` do `Draw_0` vale real 0 (cópia de RValue, ver `YYC_HELPERS.md`), como já estava. O `PreCreate_0` foi ignorado (boilerplate). Sprite `sExplode_small` (454) importado do `data.win`. | 3.3 (03/12) | item 14 | feito |
| P55 | **Fechado em 22/12 (item 14):** o laço do `oBolt_Colour` (599) foi provado no F5 de 04/12 (`279f130`) e o `oBolt_iiem` (502) no de 21/12 (`556e5b1`); o `.bss` `0x1421825d0` (`oBolt_Colour`) e `0x142182028` (`oBolt_iiem`, `gpu_set_blendmode` final) valem real 0 (`bm_normal`). Texto antigo: `PLAN_HISTORY_2026-12.md` §D. | 3.3 (04/12) | item 7 | feito |
| P57 | **Fechado em 22/12 (item 14):** `create_spark` e `oFx_Spark` (606) provados no F5 de 04/12; o `.bss` `0x142182640` vale real 0 (`bm_normal`). Texto antigo: `PLAN_HISTORY_2026-12.md` §D. | 3.3 (04/12) | item 7 | feito |

Regra de manutenção: ao criar um provisório novo, acrescentar uma linha aqui **no mesmo commit**; ao removê-lo, riscar a linha e anotar o commit.
