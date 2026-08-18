# ===========================================================================
# Makefile — CIC0169 · Programação Competitiva
#
# Serve a árvore inteira: cada pasta de aula tem um Makefile de uma linha
# (`PCROOT := ..` + `include $(PCROOT)/Makefile`), então todos os alvos abaixo
# funcionam de qualquer subpasta.
#
#   make                    lista os alvos
#   make F=01-criar         compila (bin/01-criar)
#   make run F=01-criar     compila e roda (usa 01-criar.in se existir)
#   make debug F=01-criar   compila com sanitizers e roda
#   make time F=01-criar    compila com -O2 e cronometra
#   make test F=01-criar    roda e compara com 01-criar.out (ou out.txt)
#   make novo P=cses-1083   cria a pasta do problema já com sol.cpp e in.txt
#   make clean              apaga bin/
#
# O F pode vir com ou sem .cpp, e com caminho: F=Slides/01-criar
# ===========================================================================

PCROOT ?= .

# -- Compilador: o Apple clang não tem <bits/stdc++.h>; procure o GCC primeiro
CXX := $(shell for c in g++-15 g++-14 g++-13 g++; do \
           command -v $$c >/dev/null 2>&1 && { echo $$c; break; }; done)

STD      := -std=c++17
RELEASE  := $(STD) -O2 -Wall
DEBUG    := $(STD) -O0 -g -Wall -Wextra -fsanitize=address,undefined -D_GLIBCXX_DEBUG

BIN := bin

# F=Slides/01-criar.cpp  →  ALVO=Slides/01-criar  ·  EXE=bin/01-criar
ALVO := $(basename $(F))
NOME := $(notdir $(ALVO))
EXE  := $(BIN)/$(NOME)
# Entrada/saída de teste: aceita as duas convenções — <alvo>.in ao lado do .cpp,
# ou in.txt / out.txt na pasta do problema.
ENT := $(firstword $(wildcard $(ALVO).in) $(wildcard $(dir $(ALVO))in.txt))
ESP := $(firstword $(wildcard $(ALVO).out) $(wildcard $(dir $(ALVO))out.txt))

.PHONY: help build run debug time test novo clean
.DEFAULT_GOAL := help

help:
	@echo "CIC0169 · Programação Competitiva — alvos disponíveis"
	@echo "  compilador detectado: $(CXX)"
	@echo
	@echo "  make build F=arq     compila $(RELEASE)"
	@echo "  make run   F=arq     compila e roda (usa arq.in se existir)"
	@echo "  make debug F=arq     compila com sanitizers e roda"
	@echo "  make time  F=arq     compila -O2 e cronometra"
	@echo "  make test  F=arq     roda e compara com arq.out"
	@echo "  make novo  P=nome    cria pasta de problema (sol.cpp + in.txt)"
	@echo "  make clean           apaga bin/"
	@echo
	@echo "  F aceita caminho e dispensa o .cpp:  make run F=Slides/01-criar"

# -- checagens comuns -------------------------------------------------------
define exige_F
@test -n "$(F)"           || { echo "uso: make $@ F=<arquivo>"; exit 1; }
@test -f "$(ALVO).cpp"    || { echo "não achei $(ALVO).cpp"; exit 1; }
@test -n "$(CXX)"         || { echo "nenhum g++ encontrado (brew install gcc)"; exit 1; }
@mkdir -p $(BIN)
endef

define roda
@if [ -n "$(ENT)" ]; then $(1) ./$(EXE) < "$(ENT)"; else $(1) ./$(EXE); fi
endef

# -- alvos ------------------------------------------------------------------
build:
	$(exige_F)
	@echo "── $(CXX) $(RELEASE)"
	@$(CXX) $(RELEASE) -o $(EXE) $(ALVO).cpp

run: build
	@echo "── rodando$(if $(ENT), com $(ENT),)"
	$(call roda,)

debug:
	$(exige_F)
	@echo "── $(CXX) $(DEBUG)"
	@$(CXX) $(DEBUG) -o $(EXE) $(ALVO).cpp
	@echo "── rodando com sanitizers (lento de propósito)"
	$(call roda,)

time: build
	@echo "── cronometrando"
	$(call roda,time)

test: build
	@test -n "$(ESP)" || { echo "não achei a saída esperada ($(ALVO).out ou out.txt)"; exit 1; }
	@if [ -n "$(ENT)" ]; then ./$(EXE) < "$(ENT)"; else ./$(EXE); fi | diff - "$(ESP)" \
	  && echo "── OK: bate com $(ESP)" \
	  || { echo "── DIFERENTE de $(ESP)"; exit 1; }

novo:
	@test -n "$(P)" || { echo "uso: make novo P=<nome-da-pasta>"; exit 1; }
	@mkdir -p "$(P)"
	@cp -n "$(PCROOT)/template.cpp" "$(P)/sol.cpp"
	@cp -n "$(PCROOT)/.make-aula" "$(P)/Makefile"
	@touch "$(P)/in.txt"
	@echo "criado: $(P)/sol.cpp e $(P)/in.txt"
	@echo "rode com: cd $(P) && make run F=sol"

clean:
	@rm -rf $(BIN)
	@echo "bin/ apagado"
