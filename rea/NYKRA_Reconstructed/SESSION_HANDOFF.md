# Handoff de sessão — 30/12/2026

Ponto de retomada. **Este arquivo é reescrito a cada sessão, não empilhado.** O handoff detalhado de 03–04/12 está em `SESSION_HANDOFF_2026-12-04.md`; os mais antigos em `SESSION_HANDOFF_2026-11-*.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`, com push. Entre 28 e 30/12 o usuário rodou o F5 da tabela de 15 linhas (23/12) e aprovou tudo, depois das correções do caminho (palavras no `PORT_LOG.md`). Commits, um por grupo, cada um passando a suíte sozinho num worktree limpo:
  - `b6dcb44`: item 20, efeitos do `oPlayer` (3.3e): `string_n_glitch`, `draw_sprite_glitch`, `mask_*`, `create_flash`, `create_lighting_flash`, `create_poly`, `oFlash`, `oFlash_lighting`, `oFx_poly`;
  - `8cad002`: item 22, `oControl_Pause` do YYC, com o controle no menu (P79);
  - `d2b8940`: item 23, Save V1 (3.4c), com o selftest de boot;
  - `84acdfe`: item 21, 4.1a, o `oControl` original da raiz (P64–P67, P74 áudio, P75 `MUSIC_GROUP`, P76 ícones do `fnt7`);
  - `4f653e6`: P77/P78, botões Xbox preenchidos e 1 espaço nas dicas do gamepad;
  - `d1fa646`: P80, o A do gamepad passa o diálogo aberto como a ↑ e não pula (o A que fecha a última fala só pula depois de solto); F5 30/12 "tudo aprovado";
  - mais os docs (`8c59fd6`, `9d8fe4d`, `40b192b` e o commit desta atualização).
- Fechados na §7: P1, P6, P11, P62, P63, P75. Desvios ativos: P74, P76, P77, P78, P79, P80.
- Suíte: 139 testes, só o erro conhecido de `test_save_v1_format`. A IDE do usuário é a `2026.1.1.34` (runtime `2026.1.1.30`).

## 2. Trabalho sem commit

- Nenhum.

## 3. Pendente de validação pelo usuário (F5)

| # | O que olhar | Onde | Esperado | Se falhar |
|---|---|---|---|---|
| 1 | Save corrompido, à mão (opcional) | com save gravado, mudar um caractere de `%LOCALAPPDATA%\NYKRA_VerticalSlice\SAVE_V1\slot0.json` | abre pelo `.bak`, `rejected` no log | o `save: selftest 8/8 ok` de cada boot já cobre os seis motivos de rejeição |

## 4. Pedidos e decisões do usuário em aberto

- Itens 16 e 10 (build original e fechamento do 3.3) semifechados, para o fim (usuário, 23/12).

## 5. Próximo

1. Pausa: página de opções (P68, `Draw_73` statements 126-240 + `config_set`, já decompilados em `ocontrol_pause` e `ocontrol_pause_fn`) e página ptaloth (P69, statements 241-330 + os 5 métodos do `Create_0`). Peça grande: Opus/fork, não o `nykra-porter`.
2. O resto do 4.1 (plano §2, Fase 4): boot `INIT → rmMM → rmMAIN` e o menu principal (`oMainMenu`, não decompilado, 568 KB), `set_controls` completo, P16. Com o menu sai o P64 (`rmIntro`), o P72 (o `load_GENERAL` decide jogo novo/carregado) e a tecla de debug F8 do save.
3. Começar cada item com o levantamento da regra da Fase 4 (`list_level_objects.py`, `survey_object_dependencies.py`) e lista de F5 de pelo menos ~10 linhas antes de pedir teste (usuário, 23/12).

## 6. Cuidados que continuam valendo

- Comandos de linha vão pelo `nykra-runner` (caminho do repositório `F:\`). Builds, F5 e janelas são do usuário. O ok de commit vale só para o commit nomeado. "Aceito" só com as palavras do usuário e o hash.
- Antes de concluir "nunca é usado", procure o id da variável no `.text` do `.exe` (byte search do `MOV EDX,imm32`), não só nos decompilados. Foi assim que o erro de 23/11 sobre a `collision_list` apareceu.
- Não commite `rea/NYKRA_steam.zip`. Use `git add` com caminhos explícitos.
- Log do F5: `%LOCALAPPDATA%\NYKRA_VerticalSlice\f5.log` (o assistente o lê, o usuário não precisa colar). Dump do GameMaker: `F:\dumps\nykra\dump.log`.
- Ao anexar texto ao `PORT_LOG.md` por script, comece com uma linha em branco.

## 7. Prompt para retomar

```text
Leia rea/NYKRA_Reconstructed/SESSION_HANDOFF.md (inteiro) e o MASTER_RECONSTRUCTION_PLAN.md §0, §0.6, §0.7, §2 (Fase 4, linha 4.1) e §7.
Estado: tudo até d1fa646 commitado e com push; F5 aprovado em 28-30/12 (itens 20-23, botões Xbox P77/P78, A no diálogo P80). Nada sem commit.
Próximo: as páginas de opções (P68) e ptaloth (P69) da pausa, do YYC (lotes ocontrol_pause e ocontrol_pause_fn), e depois o resto do 4.1 (boot INIT -> rmMM -> rmMAIN e menu principal).
Fluxo: acumule trabalho e me dê uma tabela de F5 com pelo menos ~10 linhas; eu respondo por linha; depois commit por grupo e push. Leia o f5.log você mesmo.
Regras: comandos de linha pelo nykra-runner; builds e F5 são meus; "aceito" só com minhas palavras e o hash.
```
