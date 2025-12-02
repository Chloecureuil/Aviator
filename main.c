#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/affichage.h"
#include "include/fichiers.h"
#include "include/listes.h"
#include "include/avions.h"
#include "include/pistes.h"
// #include "include/verifs.h"


void pack_creation_aeroport(){

  // Liste_Avion liste_avions = creer_liste_avion();
  parking* parking_av = creer_parking();
  ciel* ciel_av = creer_ciel();
  piste* tab[3];

  
  for(int i=0; i!=3; i++){
    tab[i] = creer_piste(i);
  }

  // avion* avion1 = creer_avion();
  // liste_avions = ajout_fin(liste_avions, avion1);
  
  chargement(tab, parking_av, ciel_av);

  // printf("\nAvion dans le ciel:\n");
  // debug_afficher_liste_avion(ciel_av->liste_ciel);
  // printf("\nAvion dans le parking:\n");
  // debug_afficher_liste_avion(parking_av->liste_parking);
  // printf("\n");

  // printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
  // debug_afficher_liste_avion(tab[0]->liste_piste);
  // printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
  // debug_afficher_liste_avion(tab[1]->liste_piste);
  // printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);
  // debug_afficher_liste_avion(tab[2]->liste_piste);

  sauvergarde(tab,parking_av,ciel_av);

  // liste = suprr_debut(liste);
  // printf("Nombre d'avions après suppression: %d\n", liste.nb_elements);
}


int main(int argc, char **argv){  
  
  system("clear");
  pack_creation_aeroport();

  affichage_principale();

  return 0;
}