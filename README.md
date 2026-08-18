# PC — códigos das aulas de CIC0169 · Programação Competitiva

Uma pasta por aula (`Aula1/`, `Aula3/`, `Aula4/`…), com `Slides/` para os códigos
mostrados na projeção e uma pasta por problema resolvido.

## O Makefile

A raiz tem o `Makefile` de verdade; cada subpasta tem um stub de duas linhas que
sobe a árvore até achar o `.pcroot`. Então os alvos valem **de qualquer pasta**:

```bash
make                     # lista os alvos
make build F=sol         # compila (bin/sol) com -O2 -Wall
make run   F=sol         # compila e roda (usa sol.in, ou in.txt da pasta)
make debug F=sol         # -O0 -g -Wall -Wextra -fsanitize=address,undefined -D_GLIBCXX_DEBUG
make time  F=sol         # compila -O2 e cronometra
make test  F=sol         # roda e faz diff com sol.out (ou out.txt)
make novo  P=cses-1083   # cria a pasta do problema: sol.cpp + in.txt + Makefile
make clean               # apaga bin/
```

`F` aceita caminho e dispensa a extensão: `make run F=Slides/01-criar`.

Entrada e saída de teste podem se chamar `<alvo>.in` / `<alvo>.out` (bom para a
pasta `Slides/`, com vários programas juntos) ou `in.txt` / `out.txt` (bom para
uma pasta dedicada a um problema). O Makefile procura as duas.

## template.cpp

O esqueleto da disciplina — `bits/stdc++.h`, as duas linhas de I/O rápida, `all(v)`
e `ll`. `make novo` já copia ele como `sol.cpp`.
