# Handoff de sessão — 30/12/2026 (fim da noite)

Ponto de retomada. **Este arquivo é reescrito a cada sessão, não empilhado.** O handoff detalhado de 03–04/12 está em `SESSION_HANDOFF_2026-12-04.md`; os mais antigos em `SESSION_HANDOFF_2026-11-*.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`, com push até o commit de docs depois de `40048cc` (3.4d1). O F5 de 30/12 aprovou os itens 24 e 25 (`2c35b22`, `c52dcdf`), o P84 (`f539143`), a rotação dos logs (`3ee858e`) e o 3.4d1 (item 26).
- O desenho do 3.4d (`SAVE_MIGRATION_DESIGN.md` §9, perfis Heptaverse e histórico de saves) foi aprovado em 30/12 ("manda bala"). A ordem aprovada é 3.4d1 → 4.1c → 3.4d2.
- 3.4d1 (item 26, `40048cc`): F5 do usuário 30/12, linhas 1 e 4-5 "carregou sim / as portas funcionaram normlanente", 6, 8, 10, 11 e 12 "sim"; logs e pasta conferidos pelo assistente (palavras completas no `PORT_LOG.md`). Suíte: 154 testes, só o erro conhecido de `test_save_v1_format`. A IDE do usuário é a `2026.1.1.34` (runtime `2026.1.1.30`).

## 2. Trabalho sem commit

- Nenhum.

## 3. Pendente de validação pelo usuário (F5)

- Nada. Nota do F5 do 3.4d1: o renascimento depois da morte vai ao checkpoint `SAVE_prev_rm` do autor (a sala anterior), não à mesma sala; a gravação dessa hora conta como troca de sala e entra no histórico. Não é load.

## 4. Pedidos e decisões do usuário em aberto

- Nenhuma nova. As respostas do usuário ao §9 (30/12) estão no plano §0 e no `SAVE_MIGRATION_DESIGN.md`.
- Itens 16 e 10 (build original e fechamento do 3.3) semifechados, para o fim (usuário, 23/12).

## 5. Próximo

1. 4.1c: a tela Heptaverse [13-300] do asm linear (~82 mil linhas, por blocos e forks), lendo os 7 perfis do §9.3.
2. 3.4d2: tela HISTORY, carga de uma entrada e lixeira.
3. 4.1d: `oIntro` (`rmIntro`, P64).

## 6. Cuidados que continuam valendo

- Comandos de linha vão pelo `nykra-runner` (caminho do repositório `F:\`). Builds, F5 e janelas são do usuário. O ok de commit vale só para o commit nomeado. "Aceito" só com as palavras do usuário e o hash.
- Antes de concluir "nunca é usado", procure o id da variável no `.text` do `.exe` (byte search do `MOV EDX,imm32`), não só nos decompilados. Foi assim que o erro de 23/11 sobre a `collision_list` apareceu.
- Não commite `rea/NYKRA_steam.zip`. Use `git add` com caminhos explícitos.
- Índices de asset: no GML portado, sprites e sons sempre pelo nome; o número do original não vale no projeto (F5 30/12).
- Os logs: `f5.log` é a execução atual e `f5.1..4.log` as quatro anteriores. Pasta `%LOCALAPPDATA%\NYKRA_VerticalSlice\` (o assistente os lê, o usuário não precisa colar). Dump do GameMaker: `F:\dumps\nykra\dump.log`.
- Ao anexar texto ao `PORT_LOG.md` por script, comece com uma linha em branco.
- O `config` do sandbox guarda o que a página de opções grava (hoje Volume 50, Shake 60): apague `%LOCALAPPDATA%\NYKRA_VerticalSlice\config` para voltar ao Included File.
- O save fica em `SAVE_V1/hept1/` (`current.json` + histórico `h*.json`); F8 não apaga mais nada: grava um marcador de jogo novo e o próximo boot começa do zero. O `slot0.json` do 3.4c só é copiado uma vez.

## 7. Prompt para retomar

```text
Leia rea/NYKRA_Reconstructed/SESSION_HANDOFF.md (inteiro) e o MASTER_RECONSTRUCTION_PLAN.md §0, §0.6, §0.7 (item 26 = 3.4d1 fechado; próximos 4.1c, 3.4d2, 4.1d), §2 (Fase 4, linha 4.1) e §7, e o SAVE_MIGRATION_DESIGN.md §9.
Estado: o 3.4d1 (perfis hept1..7, histórico só de acréscimo, F8 sem apagar) passou no F5 de 30/12 (40048cc) e está com push. Nada sem commit.
Próximo: o 4.1c (tela Heptaverse [13-300] do asm linear, ~82 mil linhas, por forks, lendo os 7 perfis do §9.3; capítulos 2-7 apagados), depois o 3.4d2 (tela HISTORY e lixeira) e o 4.1d (oIntro).
Fluxo: acumule trabalho e me dê uma tabela de F5 com pelo menos ~10 linhas, agrupada por execução do jogo, dizendo quando eu só sigo e quando paro; eu respondo por linha; depois commit por grupo e push. Leia o f5.log (e f5.1..4.log) você mesmo.
Regras: comandos de linha pelo nykra-runner; builds e F5 são meus; "aceito" só com minhas palavras e o hash; no GML portado, sprites e sons sempre pelo nome, nunca pelo número do original.
```
