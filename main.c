#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// #include <unistd.h>
#include "include/affichage.h"
#include "include/listes.h"
#include "include/avions.h"

int main(int argc, char **argv){
  system("clear");  // Efface la console Linux/Unix 
  system("cls");    // Efface la console Windows 
  Liste_Avion liste = creer_liste_avion();
  // avion* a = creer_avion();
  // liste = ajout_fin(liste, a);
  // printf("Avion ID dans la liste: %d\n", liste.premier->id);
  liste = suprr_debut(liste);
  // printf("Nombre d'avions après suppression: %d\n", liste.nb_elements);
  // printf("Jusque là c'est ok\n");
  affichage_principale();
  return 0;
}