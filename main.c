#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "include/affichage.h"
#include "include/fichiers.h"
#include "include/listes.h"
#include "include/avions.h"
#include "include/pistes.h"
#include "include/verifs.h"


void pack_creation_aeroport(){

  parking* parking_av = creer_parking();
  ciel* ciel_av = creer_ciel();
  piste* tab[3];

  
  for(int i=0; i!=3; i++){
    tab[i] = creer_piste(i);
  }
  
  chargement(tab, parking_av, ciel_av);
  printf("%d", compte_taille(tab[0]->liste_piste));

  chargement(tab,parking_av,ciel_av);
  //sauvergarde(tab,parking_av,ciel_av);


  //debug
  printf("\nCiel:\n");
  debug_afficher_liste_avion(ciel_av->liste_ciel);
  printf("\nParking:\n");
  debug_afficher_liste_avion(parking_av->liste_parking);
  printf("\n");

  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
  debug_afficher_liste_avion(tab[0]->liste_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
  debug_afficher_liste_avion(tab[1]->liste_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);
  debug_afficher_liste_avion(tab[2]->liste_piste);
  printf("a\n");
  //ciel_av->liste_ciel=ajout_fin(ciel_av->liste_ciel,creer_avion());
  //parking_av->liste_parking=ajout_fin(parking_av->liste_parking,creer_avion());
  aiguillage(ciel_av->liste_ciel,tab);
  sauvergarde(tab,parking_av,ciel_av);

  /*int entree=-1;
  while(entree!=0 ){
    int temp_attente= rand()%5;
    sleep(temp_attente);
    printf("a\n");
  }*/
  // liste = suprr_debut(liste);
  // printf("Nombre d'avions après suppression: %d\n", liste.nb_elements);
}


int main(int argc, char **argv){  
  
  pack_creation_aeroport();

  // affichage_principale();

  return 0;
}