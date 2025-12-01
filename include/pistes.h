#ifndef PISTES_H
#define PISTES_H

#include "listes.h"
#include <stdbool.h>

typedef enum {
    GRAND,
    MOYEN,
    PETIT
} Categorie_piste;

typedef struct Piste {
    int id;
    float longueur;
    Categorie_piste cat_piste;
    int limite;
    int est_occupee;
    Liste_Avion liste_piste;
    struct Piste* suiv;
} piste;

typedef struct Parking {
    int limite;
    Liste_Avion liste_parking;
} parking;

typedef struct Ciel {
    Liste_Avion liste_ciel;
} ciel;

void affiche_liste_parking(parking park);
void affiche_liste_piste(piste pist);
void affiche_liste_ciel(ciel c);

piste* creer_piste(Categorie_piste cat_piste); 
// Crée une piste choisie au lieu de toutes les créer en même temps
parking* creer_parking(); // On pourrais aussi faire dépendre la limite du parking au input de l'utilisateur, à voir
ciel* creer_ciel();

void affiche_liste_parking(parking park);
void affiche_liste_piste(piste pist);
void affiche_liste_ciel(ciel c);
#endif //PISTES_H