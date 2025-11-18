# Makefile

main: main.o src/affichage.o src/avions.o src/fichiers.o src/listes.o src/pistes.o src/verifs.o
	gcc -o main main.o src/affichage.o  src/avions.o  src/fichiers.o  src/listes.o  src/pistes.o  src/verifs.o

main.o: main.c
	gcc -c main.c

src/affichage.o: src/affichage.c
	gcc -c src/affichage.c

src/avions.o: src/avions.c
	gcc -c src/avions.c

src/fichiers.o: src/fichiers.c
	gcc -c src/fichiers.c

src/listes.o: src/listes.c
	gcc -c src/listes.c

src/pistes.o: src/pistes.c
	gcc -c src/pistes.c

src/verifs.o: src/verifs.c
	gcc -c src/verifs.c

clean:
	rm -f main main.o