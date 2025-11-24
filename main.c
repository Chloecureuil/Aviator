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

  piste_1=chargement_fichier_piste(piste_1);
  piste_2=chargement_fichier_piste(piste_2);
  piste_3=chargement_fichier_piste(piste_3);

  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d \n", piste_1->id, piste_1->longueur, piste_1->limite, piste_1->cat_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d \n", piste_2->id, piste_2->longueur, piste_2->limite, piste_2->cat_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d \n", piste_3->id, piste_3->longueur, piste_3->limite, piste_3->cat_piste);
  


  affichage();

  return 0;
}