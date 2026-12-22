# Handoff de sessão — 22/12/2026

Ponto de retomada. **Este arquivo é reescrito a cada sessão, não empilhado.** O handoff detalhado de 03–04/12 está em `SESSION_HANDOFF_2026-12-04.md`; os mais antigos em `SESSION_HANDOFF_2026-11-*.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`, com push em 22/12 (pedido do usuário).
- Commitados em 22/12 (ok do usuário para os grupos 1, 2, 3, 5 e 7 do handoff de 21/12):
  - `be1526a`: lifter, leitores do `.exe` e tabela de progresso (itens 12 e 17);
  - `556e5b1`: `oBolt_iiem` (F5 ok em 21/12);
  - `4c0cffc`: zoom do pouso e letterbox (P63; F5 ok em 21/12);
  - `63cb948`: item 13 fechado.
  - Depois deles vêm os docs e os agentes novos.
- Suíte: 114 testes no checkout e 112 num worktree limpo do HEAD. Nos dois, só o erro conhecido de `test_save_v1_format`.
- Revisão de 22/12 (usuário): divisão do trabalho por tamanho de evento, com os agentes novos `nykra-porter`, `nykra-checker` e `nykra-scribe` (plano §0.6). Ordem depois do 3.3: marco 4.1, com o item 11 em paralelo (§0.7).

## 2. Trabalho sem commit (espera F5)

1. **Seta da fala, P61:** `generate_player_object.py` (`PATCHES`), `parDialogue/Draw_73.gml` regenerado, a parte P61 do `test_phase3_player`.
2. **Item 9, P24 (laço do `COLLIDE`):**
   - código e assets: `parEntity/Step_0` novo, `parEntity/Step_2`, `oDoor_chunky/Step_2` apagado (e o `.yy`), sons `sndHit_gore1..4` (+ `.yyp`), stub `col_move`;
   - lotes: `decompiled/collide_asm/`, `parEntity_step0_lifted3/`, `collide_lifted3/`;
   - testes: `EntityCollisionTests` e o `(3, 0)` do `test_phase3_player`, `test_phase3_map_load`;
   - docs: `COLLIDE_PORT_NOTES.md`.
3. **Item 14 (sem F5 necessário: só comentários, ferramenta e docs):** `NativeAnalysis/scripts/find_rip_refs.py` (novo); comentários em `scripts/load_dialogue`, `scripts/open_book`, `objects/oBook/Alarm_0`, `oBook_UI/Alarm_0`, `oBook_UI/Draw_73`, `oBolt_iiem/Draw_0`, `oDlg_start1/Create_0`; `YYC_HELPERS.md`, `MASTER_RECONSTRUCTION_PLAN.md`, `PORT_LOG.md`, `PLAN_HISTORY_2026-12.md`.
4. **Item 15 (espera F5):** `oControls_bag` (647) + `parControlsTut` (645):
   - código: `GameMakerProject/objects/oControls_bag/Create_0.gml`, `objects/parControlsTut/{Create_0,Alarm_0,Draw_73}.gml` e os dois `.yy`;
   - lotes: `decompiled/ocontrols_bag`, `ocontrols_bag_annotated`, `ocontrols_bag_lifted3`, `ocontrols_bag_asm/`, `parcontrolstut_lifted3/`, `list_ocontrols_bag.txt`;
   - geradores: `generate_reconstructed_objects.py`, `generate_object_shells.py`;
   - testes: `test_ointro_controls.py` (`ControlsBagTests`), `test_reconstruction_progress.py`;
   - docs: `YYC_HELPERS.md` (`keyboard_check`, `FUN_14145c770`), `PORT_LOG.md`, plano.
5. `Tools/reconstruction_progress.tsv`: foi gerado com o item 9 no disco, então entra no commit do item 9. **Não foi regenerado** para o item 15 (o runner não pode rodá-lo até o usuário ampliar a lista pré-aprovada, §4).

Os grupos 1 e 2 mexem no mesmo `test_phase3_player.py`. Se só um passar no F5, separe os blocos do arquivo antes do commit.

## 3. Pendente de validação pelo usuário (F5 de uma build só)

| # | O que olhar | Onde | Esperado | Se falhar |
|---|---|---|---|---|
| 1 | Seta da fala (P61) | qualquer fala da Keu (`oDlg_start1` no pouso, `oDlg_Mal1/2` no `rmMal_1`) | a seta `^` centrada no círculo escuro, como no original | dizer para que lado e quanto; não retocar número sem nova causa |
| 2 | Porta pesada fechada (item 9) | `rmMal_Origin`, dos dois lados | a Keu para encostada e não atravessa, nem enquanto a porta sobe ou desce; sem `door: blocked player` no `f5.log` | anotar o lado e o `f5.log`; depois de 2 tentativas, parar e registrar (regra 7) |
| 3 | Jogador em geral (item 9) | os três níveis | anda, pula, cai e pousa como antes; nenhum objeto novo caindo ou grudando em tile | `STUB hurt_player` no log ao encostar dentro da porta é esperado; `STUB col_move` não deveria aparecer |
| 4 | Faixas pretas de cinema (P63) | cutscene inicial e falas | aparecem no alto e embaixo e somem depois; dizer se ficam por cima ou por baixo da caixa de fala | se ficarem por baixo, é o atalho de profundidade do P63 |
| 5 | Grama e brilho dentro das salas (item 13) | `rmMal_1` / `rmMal_o1` por dentro | igual ao original | nada mudou; é só conferir |
| 6 | Dica de controles do livro (item 15) | `rmMal_1`: ler o `oBook` e fechar (com no máximo 1 livro) | gradiente escuro na metade de baixo da tela e, no centro embaixo, "E   - Inventory" em cores piscando, com fade-in; segurar E (`key_inv`) faz sumir; o objeto nunca sai da lista de instâncias (não se destrói, como no original); só aparece com o jogador no controle e sem UI aberta | dizer o que difere; não retocar número sem nova causa (regra 7) |

## 4. Decisões pendentes do usuário

- O ok do commit de cada item da §2, depois do F5.
- O ok do commit do item 14 (sem F5) e, depois do F5 da linha 6, o do item 15.
- `Tools/reconstruction_progress.tsv` não foi regenerado depois do item 15: o runner só o roda quando o usuário ampliar a lista pré-aprovada (item abaixo).
- **A lista pré-aprovada do `nykra-runner`.** O usuário aprovou em 22/12 incluir `Tools/reconstruction_progress.py` e os scripts de `NativeAnalysis/scripts/` (`read_*`, `asm_call_args`, `resolve_ram_names`, `annotate_yyc_c`, `lift_yyc`). O auto mode do Claude Code bloqueou a edição de `.claude/agents/nykra-runner.md` por ela ampliar permissões. O usuário faz a edição à mão ou aprova na hora.

## 5. Próximo

1. O F5 da §3 e os commits da §2.
2. Fila §0.7: o item 14 (`.bss`) fechou em 22/12 e o item 15 (`oControls_bag`) está escrito, sem F5 (ambos não commitados); agora **16** checklist da §0.3 contra o original e **10** fechamento do 3.3.
3. Depois, o 4.1 (`oControl` original), com o item 11 (save) em paralelo, porque só lê código.
4. O item 15 foi o primeiro uso da divisão nova: o `nykra-porter` rascunhou, o Opus revisou e o `nykra-checker` achou a faixa desenhada uma vez em vez de duas.

## 6. Cuidados que continuam valendo

- Comandos de linha vão pelo `nykra-runner`; o caminho do repositório no agente foi corrigido em 22/12 (dizia `D:\`, o certo é `F:\`). Builds, F5 e janelas são do usuário. O ok de commit vale só para o commit nomeado. "Aceito" só com as palavras do usuário e o hash.
- Antes de concluir "nunca é usado", procure o id da variável no `.text` do `.exe` (byte search do `MOV EDX,imm32`), não só nos decompilados. Foi assim que o erro de 23/11 sobre a `collision_list` apareceu.
- Não commite `rea/NYKRA_steam.zip`. Use `git add` com caminhos explícitos.
- Log do F5: `%LOCALAPPDATA%\NYKRA_VerticalSlice\f5.log`. Dump do GameMaker: `F:\dumps\nykra\dump.log`.
- Ao anexar texto ao `PORT_LOG.md` por script, comece com uma linha em branco.

## 7. Prompt para retomar

```text
Leia rea/NYKRA_Reconstructed/SESSION_HANDOFF.md (inteiro) e o MASTER_RECONSTRUCTION_PLAN.md §0, §0.6 (divisão por tamanho), §0.7 e §7 (P24, P61).
Os itens P61 e P24 (item 9) estão sem commit, esperando o F5 da §3. Eu te digo o resultado de cada linha
e depois peço os commits. Regras: comandos de linha pelo nykra-runner; F5 é meu; o ok de commit
vale só para o commit que eu nomear. O item 15 (`oControls_bag`) também espera F5 (linha 6). Depois siga a fila §0.7: itens 16 e 10, depois o 4.1 com o item 11 em paralelo.
```
