# Handoff de sessão — 30/12/2026 (noite)

Ponto de retomada. **Este arquivo é reescrito a cada sessão, não empilhado.** O handoff detalhado de 03–04/12 está em `SESSION_HANDOFF_2026-12-04.md`; os mais antigos em `SESSION_HANDOFF_2026-11-*.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`, com push até o commit de docs depois de `3ee858e`. O F5 de 30/12 aprovou os itens 24 e 25 (`2c35b22`, `c52dcdf`), o P84 (`f539143`) e a rotação dos logs (`3ee858e`).
- Item 25 (4.1b: salas `INIT` e `rmMM` e `oMainMenu`, sem a tela Heptaverse) fechado pelo F5; P85-P91 seguem abertos com "F5 ok 30/12, `2c35b22`".
- Suíte no worktree limpo do `2c35b22`: 152 testes, só o erro conhecido de `test_save_v1_format`. A IDE do usuário é a `2026.1.1.34` (runtime `2026.1.1.30`).

## 2. Trabalho sem commit

- Nenhum. A rotação dos logs está em `3ee858e` (F5 do usuário 30/12: "rodei algumas vezes ja.. e ta tudo ok").

## 3. Pendente de validação pelo usuário (F5)

- Nada.

## 4. Pedidos e decisões do usuário em aberto

- **Proposta 3.4d (a aprovar antes de código):** histórico de autosaves e tela "load" no menu, ligada aos perfis Heptaverse, para carregar um ponto do passado (ideia do usuário, 30/12). Aguarda desenho e aprovação.
- Itens 16 e 10 (build original e fechamento do 3.3) semifechados, para o fim (usuário, 23/12).

## 5. Próximo

1. 3.4d: desenho do histórico de saves e da tela "load" (`SAVE_MIGRATION_DESIGN.md`), para aprovação antes de código.
2. 4.1c: a tela Heptaverse [13-300] do asm linear (~82 mil linhas, por blocos e forks), ligada ao 3.4d.
3. 4.1d: `oIntro` (`rmIntro`, P64).

## 6. Cuidados que continuam valendo

- Comandos de linha vão pelo `nykra-runner` (caminho do repositório `F:\`). Builds, F5 e janelas são do usuário. O ok de commit vale só para o commit nomeado. "Aceito" só com as palavras do usuário e o hash.
- Antes de concluir "nunca é usado", procure o id da variável no `.text` do `.exe` (byte search do `MOV EDX,imm32`), não só nos decompilados. Foi assim que o erro de 23/11 sobre a `collision_list` apareceu.
- Não commite `rea/NYKRA_steam.zip`. Use `git add` com caminhos explícitos.
- Índices de asset: no GML portado, sprites e sons sempre pelo nome; o número do original não vale no projeto (F5 30/12).
- Os logs: `f5.log` é a execução atual e `f5.1..4.log` as quatro anteriores. Pasta `%LOCALAPPDATA%\NYKRA_VerticalSlice\` (o assistente os lê, o usuário não precisa colar). Dump do GameMaker: `F:\dumps\nykra\dump.log`.
- Ao anexar texto ao `PORT_LOG.md` por script, comece com uma linha em branco.
- O `config` do sandbox guarda o que a página de opções grava (hoje Volume 50, Shake 60): apague `%LOCALAPPDATA%\NYKRA_VerticalSlice\config` para voltar ao Included File.
- O menu guarda o save: com `SAVE_V1/slot0.json` presente o boot pula o aviso e o menu carrega o save; para ver o caminho de jogo novo, use F8 no jogo (zera o save) e reabra.

## 7. Prompt para retomar

```text
Leia rea/NYKRA_Reconstructed/SESSION_HANDOFF.md (inteiro) e o MASTER_RECONSTRUCTION_PLAN.md §0, §0.6, §0.7 (item 25 fechado; próximos 3.4d, 4.1c, 4.1d), §2 (Fase 4, linha 4.1) e §7.
Estado: o item 25 (4.1b), o LIGHTING e a rotação dos logs foram aprovados no F5 de 30/12 (2c35b22, c52dcdf, 3ee858e) e estão com push. Nada sem commit.
Próximo: o desenho do 3.4d (histórico de saves e tela load, a aprovar antes de código), o 4.1c (Heptaverse) e o 4.1d (oIntro).
Regras: comandos de linha pelo nykra-runner; builds e F5 são meus; "aceito" só com minhas palavras e o hash. Leia o f5.log (e f5.1..4.log) você mesmo.
```
