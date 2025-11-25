#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/affichage.h"
#include "include/fichiers.h"
#include "include/listes.h"
#include "include/avions.h"

int main(){
  piste* piste_1=creer_piste(GRAND);
  piste* piste_2=creer_piste(GRAND);
  piste* piste_3=creer_piste(GRAND);

  piste* tab[3];
  tab[0]=piste_1;
  tab[1]=piste_2;
  tab[2]=piste_3;

  chargement_fichier_piste(tab);
  
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);

  tab[2]->cat_piste=PETIT;

  //sauvegarde_fichier_piste(tab);

  //avion avion_1 =creer_avion();
  //system("cls");  // Efface la console Windows
  affichage_principale();
  creer_liste_avion();
  // affichage_liste_avions();

  
  return 0;
}