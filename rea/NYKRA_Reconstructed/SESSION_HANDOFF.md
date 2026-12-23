# Handoff de sessão — 23/12/2026

Ponto de retomada. **Este arquivo é reescrito a cada sessão, não empilhado.** O handoff detalhado de 03–04/12 está em `SESSION_HANDOFF_2026-12-04.md`; os mais antigos em `SESSION_HANDOFF_2026-11-*.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`. Em 23/12, depois do F5 do usuário nos nove pontos do handoff de 22/12 (palavras no `PORT_LOG.md`), ele pediu "commita e da push". Commitados e enviados, um por vez; cada um passou a suíte sozinho num worktree limpo (112, 114, 118, 120 e 121 testes, só o erro conhecido de `test_save_v1_format`):
  - `8782c9a`: seta da fala (P61), "ok resolvido";
  - `59bb900`: `parEntity/Step_0` e o laço do `COLLIDE` (item 9, P24), "sim, ja esta assim" (porta) e "sim" (jogador em geral);
  - `dc9b83d`: `oControls_bag` e `parControlsTut` (item 15), "ok, mas acho q o e ainda nao faz nada de abrir inventario ne";
  - `841a4a7`: `hurt_player` (P22) e `create_flashline`/`oFlashline` (P27 em parte), "sim parece tudo ok" (flashlines) e "a porta fechando na keu da dano, ela eh deslocada pra fora da porta e toma dano, e gnacier tbm fazem dano nela como o original" (dano);
  - `371e3a6`: `goto_map` do YYC (morte e respawn funcionam).
- Itens 9 e 15 e os P61, P24 e P22 fecharam (plano §0.7 e §7.2). P27 só em parte: `create_poly`, `draw_sprite_glitch` e `string_n_glitch` seguem stubs.
- F5 de 23/12 também confirmou as faixas pretas P63 ("ok perfeito", `4c0cffc`) e a grama/brilho do item 13 ("ok", `63cb948`): a build rodou sobre `f784789` mais o trabalho sem commit, que não mexia nesses arquivos.
- Morte: o texto da tela de morte veio com `string_n` e `string_wordbreak` (`0925418`, item 18). F5 do usuário: "testei aqui, apareceu o texto.. acho q deu certo". Efeito CRT: o código do autor não desenha nada por cima do `oPlayer/Draw_75` (bloom do `oControl/Draw_77` e glitch do `oControl/Step_1:226-232` comentados); o pixel a pixel fica para o item 16.
- Borda vermelha do dano só à direita e embaixo: é o código do autor (`oPlayer/Draw_73.gml:1170-1181`, raiz). Os oito retângulos de contorno vão de `CX-1` (fora da view) a `CX+CW-1` (última coluna visível), então só a direita e a de baixo aparecem. Não é erro de port; conferir no build original (item 16).
- Inventário (tecla E) não abre: o alternar é o `oPlayer/Step_2.gml:176` original (precisa de `oControl.mode == 3`, `control == 1`, `physics == 1`, `draw == 1`). Não investigado. Observado: nenhum código do projeto nem original da raiz cria a `ds_list` `INV` (só `MED_INV` em `oPlayer/Create_0:140`; `INV` é global do YYC, `DAT_1420d14c0`). Hipótese não verificada: o `Draw_73:966` fecha o inventário com `keyboard_check_pressed(ord("E"))` no mesmo quadro em que o `Step_2` o abriu, a menos que `keyboard_key_release` limpe o estado. Item 19 da fila, depois do item 10. **23/12, F5 do usuário:** "nao ouco nenhum som de mochila". O `f5.log` dessa build (16:08) não tem nenhuma linha `input: inventory`, que o `oControl/Step_1:86` grava a cada `keyboard_check_pressed(global.key_inv)`; o esquema de setas dá `global.key_inv = 69` (E). Ou seja, o E não chegou ao jogo nessa build, ou o teste foi numa build anterior (o log é reescrito a cada F5).
- Suíte: 122 testes no checkout, só o erro conhecido. Commits de 23/12 com push até o dos docs depois de `0925418`.
- Divisão do trabalho por tamanho com `nykra-porter`, `nykra-checker` e `nykra-scribe` (plano §0.6) segue valendo; ordem depois do 3.3: marco 4.1, com o item 11 em paralelo (§0.7).

## 2. Trabalho sem commit

1. **`SAVE_INVESTIGATION.md`** (rascunho, só documentação; o usuário ainda não decidiu se commita).

## 3. Pendente de validação pelo usuário (F5 de uma build só)

| # | O que olhar | Onde | Esperado | Se falhar |
|---|---|---|---|---|
| 1 | Inventário, só diagnóstico | numa build só, com a Keu no controle, apertar E umas 3 vezes e fechar o jogo | o `f5.log` deve ter `input: inventory` a cada toque; o assistente lê o log | se não houver a linha, o E não chega ao jogo; se houver e não abrir, a causa está nas condições do `oPlayer/Step_2:176` (item 19) |

## 4. Decisões pendentes do usuário

- **Item 11 (save):** ler `SAVE_INVESTIGATION.md` (rascunho de 22/12). Aprovar ou corrigir a lista da §5 ("o que o Save V1 tem de evitar") e responder, com o autor se der, às perguntas da §4 do arquivo.
- Se o `SAVE_INVESTIGATION.md` pode ser commitado agora (só documento, marcado como rascunho).

## 5. Próximo

1. O F5 da §3 (nova build, uma só).
2. Fila §0.7: itens **16** (rodar o build original e fazer o checklist da §0.3; confere também a borda vermelha) e **10** (fechamento do 3.3).
3. Depois, o 4.1 (`oControl` original) com o item 11 (save) em paralelo, porque só lê código. O item 19 (inventário) entra com o 4.1.

## 6. Cuidados que continuam valendo

- Comandos de linha vão pelo `nykra-runner` (caminho do repositório `F:\`). Builds, F5 e janelas são do usuário. O ok de commit vale só para o commit nomeado. "Aceito" só com as palavras do usuário e o hash.
- Antes de concluir "nunca é usado", procure o id da variável no `.text` do `.exe` (byte search do `MOV EDX,imm32`), não só nos decompilados. Foi assim que o erro de 23/11 sobre a `collision_list` apareceu.
- Não commite `rea/NYKRA_steam.zip`. Use `git add` com caminhos explícitos.
- Log do F5: `%LOCALAPPDATA%\NYKRA_VerticalSlice\f5.log`. Dump do GameMaker: `F:\dumps\nykra\dump.log`.
- Ao anexar texto ao `PORT_LOG.md` por script, comece com uma linha em branco.

## 7. Prompt para retomar

```text
Leia rea/NYKRA_Reconstructed/SESSION_HANDOFF.md (inteiro) e o MASTER_RECONSTRUCTION_PLAN.md §0, §0.6 (divisão por tamanho), §0.7 e §7.
O texto da tela de morte (`string_n`, `string_wordbreak`, item 18) está sem commit, esperando o F5 da §3.
Eu te digo o resultado das duas linhas e depois peço o commit. Regras: comandos de linha pelo nykra-runner;
F5 é meu; o ok de commit vale só para o commit que eu nomear. Depois siga a fila §0.7: itens 16 e 10,
depois o 4.1 com o item 11 em paralelo; o inventário (item 19) vem com o 4.1.
```
