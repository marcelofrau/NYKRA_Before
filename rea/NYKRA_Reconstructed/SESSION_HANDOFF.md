# Handoff de sessão — 30/12/2026

Ponto de retomada. **Este arquivo é reescrito a cada sessão, não empilhado.** O handoff detalhado de 03–04/12 está em `SESSION_HANDOFF_2026-12-04.md`; os mais antigos em `SESSION_HANDOFF_2026-11-*.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`. Último commit com push: `fc77b13`. Depois dele, em 30/12: `d4b5c54` (análise dos lotes `mainmenu*`, sem código) e `495f6b6` (item 24: páginas de opções P68 e ptaloth P69 da pausa, `config_get` P15, assets), mais o commit de docs deste handoff. O push sai junto com este commit de docs.
- O F5 do usuário aprovou o item 24 em `495f6b6` (tabela de 16 linhas; palavras no `PORT_LOG.md`). P68, P69 e P15 fecharam (§7.2 do plano); P81, P82 e P83 seguem abertos.
- Suíte em `495f6b6`: 141 testes, só o erro conhecido de `test_save_v1_format`. Passou também no worktree limpo do `495f6b6`. A IDE do usuário é a `2026.1.1.34` (runtime `2026.1.1.30`).

## 2. Trabalho sem commit

**P84: linha Gamepad escondida na página de opções** (pedido do usuário, 30/12; desvio, não original)
- `GameMakerProject/objects/oControl_Pause/Draw_73.gml`, `Tools/test_pause_41.py` (`test_gamepad_option_is_hidden`).

## 3. Pendente de validação pelo usuário (F5)

Item 24, P84. Responda por linha.

| # | O que olhar | Onde | Esperado | Se falhar |
|---|---|---|---|---|
| 1 | Opção Gamepad sumiu (P84) | ESC, ← | 5 linhas (Volume, Shake, Language, Fullscreen, Controls), centradas; ↑/↓ pulam de Fullscreen para Controls e de volta; Controls continua editável | print |

Dica: para voltar aos valores originais, apague `%LOCALAPPDATA%\NYKRA_VerticalSlice\config` (está com Volume 50, Shake 60).

## 4. Pedidos e decisões do usuário em aberto

- Itens 16 e 10 (build original e fechamento do 3.3) semifechados, para o fim (usuário, 23/12).

## 5. Próximo

1. F5 do P84 e commit.
2. Plano do menu do 4.1, **a propor ao usuário antes de código**:
   - O `oMainMenu_Draw_0` (568 KB, timeout do Ghidra) sai pelo asm: `DisassembleRange.java` de `0x1415e1450` a `0x14166c180`.
   - O resto (`Create_0` 75 KB decompilado, `Draw_73`, alarmes, `Destroy`, `oMM_stars`, `oIntro`) já está no lote `mainmenu`.
   - Código de criação das salas: `INIT` sempre chama `func_0x1416f8330` (provável `room_goto_next`), `rmMM` se `oControl.main_menu == 0`, `rmIntro` se `oControl.game_start == 0`.
   - Com o menu saem o P64 (`rmIntro`), o P72 e a tecla de debug F8 do save; também `set_controls` completo e P16.
3. Começar cada item com o levantamento da regra da Fase 4 (`list_level_objects.py`, `survey_object_dependencies.py`) e lista de F5 de pelo menos ~10 linhas antes de pedir teste (usuário, 23/12).

## 6. Cuidados que continuam valendo

- Comandos de linha vão pelo `nykra-runner` (caminho do repositório `F:\`). Builds, F5 e janelas são do usuário. O ok de commit vale só para o commit nomeado. "Aceito" só com as palavras do usuário e o hash.
- Antes de concluir "nunca é usado", procure o id da variável no `.text` do `.exe` (byte search do `MOV EDX,imm32`), não só nos decompilados. Foi assim que o erro de 23/11 sobre a `collision_list` apareceu.
- Não commite `rea/NYKRA_steam.zip`. Use `git add` com caminhos explícitos.
- Log do F5: `%LOCALAPPDATA%\NYKRA_VerticalSlice\f5.log` (o assistente o lê, o usuário não precisa colar; é reescrito a cada boot). Dump do GameMaker: `F:\dumps\nykra\dump.log`.
- Ao anexar texto ao `PORT_LOG.md` por script, comece com uma linha em branco.
- O `config` do sandbox guarda o que a página de opções grava (hoje Volume 50, Shake 60): apague `%LOCALAPPDATA%\NYKRA_VerticalSlice\config` para voltar ao Included File.

## 7. Prompt para retomar

```text
Leia rea/NYKRA_Reconstructed/SESSION_HANDOFF.md (inteiro) e o MASTER_RECONSTRUCTION_PLAN.md §0, §0.6, §0.7, §2 (Fase 4, linha 4.1) e §7.
Estado: tudo até o commit de docs de 30/12 (depois de 495f6b6) commitado e com push; F5 do item 24 aprovado em 30/12. Sem commit: P84 (linha Gamepad escondida na página de opções), sem F5.
Próximo: F5 do P84 e commit; depois o plano do menu do 4.1 (oMainMenu_Draw_0 de 568 KB pelo asm, 0x1415e1450 a 0x14166c180; boot INIT -> rmMM -> rmMAIN), a me propor antes de código.
Fluxo: acumule trabalho e me dê uma tabela de F5 com pelo menos ~10 linhas; eu respondo por linha; depois commit por grupo e push. Leia o f5.log você mesmo.
Regras: comandos de linha pelo nykra-runner; builds e F5 são meus; "aceito" só com minhas palavras e o hash.
```
