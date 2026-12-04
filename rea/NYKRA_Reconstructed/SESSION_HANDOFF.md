# Handoff de sessão — 04/12/2026 (revisão geral)

Ponto de retomada. **Este arquivo é reescrito a cada sessão, não empilhado.** O handoff anterior, com as 12 seções de 03–04/12 (truques de leitura do `.c`, constantes do pouso, etc.), está em `SESSION_HANDOFF_2026-12-04.md`. Os mais antigos: `SESSION_HANDOFF_2026-11-19.md`, `-11-23.md` e `-11-24.md`.

## 1. Onde estamos

- Branch `reconstruction-attempt-pickle`, sem push. Último commit de código: `0cc333d` (`oIntro_Controls`, validado pelo usuário). Depois dele, só docs.
- Marco 3.3 em andamento. O estado está no `MASTER_RECONSTRUCTION_PLAN.md` §0, reescrito em 04/12 (§0.1 validados com hash, §0.2 pendências, §0.4 revisão de 04/12).
- Suíte: 96 testes, só o erro conhecido de `test_save_v1_format`. `list_level_objects.py`: nenhum objeto `absent` nos três níveis.

## 2. O que a revisão de 04/12 mudou (só docs)

- Plano: §0 atualizado; §0.6 alinhada à regra 10 do `AGENTS.md` (comandos de linha pré-aprovados pelo `nykra-runner`) e ao Claude Code; §0.7 compactada (itens fechados em uma linha, novos itens 12–16); §7 dividida em 7.1 abertos e 7.2 fechados, em ordem numérica, com a "classe `.bss`" destacada; texto antigo movido sem edição para `PLAN_HISTORY_2026-12.md`.
- `PORT_LOG.md`: os cabeçalhos que diziam "não commitado" agora têm o hash.
- `CLAUDE.md`: caminho da IDE em `F:\Program Files\GameMaker-LTS2026`. `AGENTS.md`: a revisão de 24/11 aponta para `PLAN_HISTORY_2026-12.md` §A.

## 3. Próximo: o usuário escolhe na §0.7

Ordem confirmada pelo usuário em 04/12: **12** ferramentas `read_*.py` e `.asm` para o Git; **13** `oIs_Inside` (`Create_0` no YYC, nunca decompilado); **9** P24 colisão com objetos; **14** inicializador dos `.bss`; **15** `oControls_bag`; **16** rodar o build original (pré-requisito do aceite e do P61); **10** fechamento do 3.3; **11** investigação do save. Propostas que dependem do usuário: fechar o item 1 sem a explosão (sem Telarod no começo do jogo) e dar o aceite do item 7.

## 4. Cuidados que continuam valendo

- Comandos de linha pelo `nykra-runner`; builds, F5 e janelas são do usuário; o ok de commit vale só para o commit nomeado; "aceito" só com as palavras dele e o hash.
- Antes de mexer no código, dizer ao usuário em poucas linhas o que entendeu e o primeiro passo.
- Não commitar `rea/NYKRA_steam.zip` (395 MB, fora do `.gitignore`); `git add` com caminhos explícitos.
- O log do F5 fica em `%LOCALAPPDATA%\NYKRA_VerticalSlice\f5.log` (apagado a cada início); o dump completo do GameMaker, quando o usuário copia, em `F:\dumps\nykra\dump.log`.
- Ferramentas de trabalho ainda fora do Git até o item 12: `%LOCALAPPDATA%\nykra-tools\read_doubles.py`, `read_strings.py`, `read_consts.py`; `.asm` em `F:\temp` e `%LOCALAPPDATA%\nykra-tools`. Ghidra em `%LOCALAPPDATA%\nykra-ghidra`.
- Para ler um `.c` grande sem ruído: `view_c.sh` + `resolve_ram_names.py` (comando em `SESSION_HANDOFF_2026-12-04.md` §11); argumentos que o Ghidra perde no `xmm0`: `DisassembleRange.java` e o `.asm`.
- Ao anexar texto ao `PORT_LOG.md` por script, comece com uma linha em branco.
