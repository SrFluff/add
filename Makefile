OUTPUT=add
INPUT=main.c
COMPILER=clang
INSTALL_DIR=/usr/local/bin
CFLAGS=-O3 -march=native

default:
	@$(COMPILER) $(CFLAGS) -o $(OUTPUT) $(INPUT)

install:
	@cp $(OUTPUT) $(INSTALL_DIR)
