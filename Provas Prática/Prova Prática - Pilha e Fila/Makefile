# Makefile - Prova A
#
#   make           compila e gera o executavel "prova"
#   make run       compila (se preciso) e executa
#   make valgrind  executa com o valgrind e verifica vazamento de memoria
#   make clean     apaga o executavel e os arquivos objeto

CC     = gcc
CFLAGS = -Wall -Wextra -g
OBJS   = main.o fila.o pilha.o

prova: $(OBJS)
	$(CC) $(CFLAGS) -o prova $(OBJS)

main.o: main.c fila.h
	$(CC) $(CFLAGS) -c main.c

fila.o: fila.c fila.h pilha.h
	$(CC) $(CFLAGS) -c fila.c

pilha.o: pilha.c pilha.h
	$(CC) $(CFLAGS) -c pilha.c

run: prova
	./prova

valgrind: prova
	valgrind --leak-check=full --show-leak-kinds=all --error-exitcode=1 ./prova

clean:
	rm -f prova $(OBJS)

.PHONY: run valgrind clean
