#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/affichage.h"
#include "include/fichiers.h"
#include "include/listes.h"
#include "include/avions.h"

int main(int argc, char **argv){  
  parking* parking_av=creer_parking();
  ciel* ciel_av=creer_ciel();
  piste* tab[3];
  for(int i=0; i!=3; i++){
    tab[i]=creer_piste(i);
  }

  changement_liste(parking_av->liste_parking , tab[1]->liste_piste , tab, ciel_av, parking_av);


  //compte_taille_piste(tab);
  // verif_limite_file(tab);
  
  // chargement(tab,parking_av,ciel_av);

  // printf("\nCiel:\n");
  // debug_afficher_liste_avion(ciel_av->liste_ciel);
  // printf("\nParking:\n");
  // debug_afficher_liste_avion(parking_av->liste_parking);
  // printf("\n");
  
  // printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
  // debug_afficher_liste_avion(tab[0]->liste_piste);
  // printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
  // debug_afficher_liste_avion(tab[1]->liste_piste);
  // printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);
  // debug_afficher_liste_avion(tab[2]->liste_piste);

  // ciel_av->liste_ciel=ajout_fin(ciel_av->liste_ciel,creer_avion());
  // parking_av->liste_parking=ajout_fin(parking_av->liste_parking,creer_avion());

  sauvergarde(tab,parking_av,ciel_av);

  //avion avion_1 =creer_avion();
  //system("cls");  // Efface la console Windows
  //affichage_principale();
  //creer_liste_avion();
  // affichage_liste_avions();

  /*Liste_Avion liste = creer_liste_avion();
  avion* a = creer_avion();
  liste = ajout_fin(liste, a);
  printf("Avion ID dans la liste: %d\n", liste.premier->id);
  liste = suprr_debut(liste);
  printf("Nombre d'avions après suppression: %d\n", liste.nb_elements);*/
  return 0;
}