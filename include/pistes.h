#ifndef PISTES_H
#define PISTES_H

#include "avions.h"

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
    avion* premier_avion;
    avion* dernier_avion;
} piste;

typedef struct Parking {
    int limite;
    avion* premier_avion;
    avion* dernier_avion;
} parking;

typedef struct Ciel {
    avion* premier_avion;
    avion* dernier_avion;
} ciel;

piste* creer_piste(Categorie_piste cat_piste); 
// Crée une piste choisie au lieu de toutes les créer en même temps
parking* creer_parking(); // On pourrais aussi faire dépendre la limite du parking au input de l'utilisateur, à voir
ciel* creer_ciel();

#endif // PISTES_H