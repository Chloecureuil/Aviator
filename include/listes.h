#ifndef LISTES_H
#define LISTES_H

#include "avions.h"

typedef struct Liste_Avion Liste_Avion;
struct Liste_Avion
{
    int nb_elements;
    avion *premier;
    avion *dernier;
};

typedef enum {
    GRAND, //affaire, ligne
    MOYEN, //affaire, leger
    PETIT //affaire, leger
} Categorie_piste;

typedef struct Piste
{
    int id;
    float longueur;
    Categorie_piste cat_piste;
    int limite;
    int est_occupee;
    Liste_Avion liste_piste;
} piste;

typedef struct Parking
{
    int limite;
    Liste_Avion liste_parking;
} parking;

typedef struct Ciel
{
    Liste_Avion liste_ciel;
} ciel;

void debug_afficher_liste_avion(Liste_Avion liste);
Liste_Avion creer_liste_avion();
Liste_Avion free_toute_listes(piste* tab[3], parking* parking_av, ciel* ciel_av);
Liste_Avion free_liste(Liste_Avion liste);
void changement_liste(Liste_Avion *liste_depart, Liste_Avion *liste_arrivee, piste **tab, ciel *c, parking *pk);
void Clignotement(char *texte);
void transfert_premier(Liste_Avion *liste_depart, Liste_Avion *liste_arrivee);
void avion_bonne_piste();
Liste_Avion suppr_total_debut(Liste_Avion liste);
Liste_Avion suprr_debut(Liste_Avion liste); // normalement comportement file
Liste_Avion ajout_fin(Liste_Avion liste, avion *a);
piste* aiguillage(Liste_Avion avion, piste* tab[3]);

#endif // LISTES_H