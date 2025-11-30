#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/affichage.h"
#include "include/fichiers.h"
#include "include/listes.h"
#include "include/avions.h"

int main(int argc, char **argv){
  piste* piste_1=creer_piste(GRAND);
  piste* piste_2=creer_piste(GRAND);
  piste* piste_3=creer_piste(GRAND);

  piste* a= creer_piste(PETIT);
  a->liste_piste=creer_liste_avion();
  a->liste_piste=ajout_fin(a->liste_piste,creer_avion());
  a->liste_piste=ajout_fin(a->liste_piste,creer_avion());
  a->liste_piste=ajout_fin(a->liste_piste,creer_avion());
  debug_afficher_liste_avion(a->liste_piste);

  piste* tab[3];
  tab[0]=piste_1;
  tab[1]=piste_2;
  tab[2]=piste_3;
  
  chargement_fichier_piste(tab);
  
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
  debug_afficher_liste_avion(tab[0]->liste_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
  debug_afficher_liste_avion(tab[1]->liste_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);
  debug_afficher_liste_avion(tab[2]->liste_piste);

  tab[2]->cat_piste=PETIT;


  /*printf("Piste 1\n");
  debug_afficher_liste_avion(tab[0]->liste_piste);
  printf("Piste 2\n");
  debug_afficher_liste_avion(tab[1]->liste_piste);
  printf("Piste 3\n");
  debug_afficher_liste_avion(tab[2]->liste_piste);*/
  //sauvegarde_fichier_piste(tab);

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