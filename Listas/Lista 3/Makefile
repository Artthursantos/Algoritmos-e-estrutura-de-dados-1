all: programa

programa: main.o personagem.o
	gcc main.o personagem.o -o programa

main.o: main.c personagem.h
	gcc -Wall -c main.c

personagem.o: personagem.c personagem.h
	gcc -Wall -c personagem.c

clean:
	rm -f *.o programa
