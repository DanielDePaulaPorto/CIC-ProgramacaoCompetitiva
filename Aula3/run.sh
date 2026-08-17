#!/usr/bin/env bash
# Aula 03 — compila, roda e cronometra um dos demos.
#
#   ./run.sh 01-soma        compila e roda (usa 01-soma.in se existir)
#   ./run.sh 06-lento       compila e roda medindo o tempo (~3,6 s)
#
# Atencao: 05-weird.cpp NAO TERMINA com a entrada 113383 — e' o erro planejado
# da aula. De Ctrl-C.
#
# Usa o g++ do GCC se existir (o Apple clang nao tem <bits/stdc++.h>).
set -euo pipefail

alvo="${1:-}"
[ -z "$alvo" ] && { echo "uso: ./run.sh <nome-sem-.cpp>"; exit 1; }
alvo="${alvo%.cpp}"
[ -f "$alvo.cpp" ] || { echo "nao achei $alvo.cpp"; exit 1; }

CXX="${CXX:-}"
if [ -z "$CXX" ]; then
  for c in g++-15 g++-14 g++-13 g++; do
    command -v "$c" >/dev/null && { CXX="$c"; break; }
  done
fi

mkdir -p bin
echo "── compilando com $CXX"
"$CXX" -std=c++17 -O2 -o "bin/$alvo" "$alvo.cpp"

echo "── rodando"
if [ -f "$alvo.in" ]; then
  time "./bin/$alvo" < "$alvo.in"
else
  time "./bin/$alvo"
fi
