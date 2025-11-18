# Makefile

main: main.o affichage.o avions.o fichiers.o listes.o pistes.o verifs.o
	gcc -o main main.o affichage.o  avions.o  fichiers.o  listes.o  pistes.o  verifs.o

main.o: main.c
	gcc -c main.c

affichage.o: src/affichage.c
	gcc -c src/affichage.c

avions.o: src/avions.c
	gcc -c src/avions.c

fichiers.o: src/fichiers.c
	gcc -c src/fichiers.c

listes.o: src/listes.c
	gcc -c src/listes.c

pistes.o: src/pistes.c
	gcc -c src/pistes.c

verifs.o: src/verifs.c
	gcc -c src/verifs.c

clean:
	rm -f main main.o