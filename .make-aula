# Aponta para a raiz do repositório PC (a pasta que tem o arquivo .pcroot),
# subindo os diretórios — assim este stub funciona em qualquer profundidade.
PCROOT := $(shell d="$$PWD"; while [ "$$d" != "/" ]; do \
             [ -f "$$d/.pcroot" ] && { echo "$$d"; break; }; d=$$(dirname "$$d"); done)
include $(PCROOT)/Makefile
