#ifndef AVIONS_H
#define AVIONS_H

typedef enum {
    LIGNE,
    AFFAIRE,
    LEGER
} Categorie_avion;

typedef enum {
    VOL,
    SOL
} Etat;

typedef struct Avion {
    int id;
    Categorie_avion cat_avion;
    Etat etat;
    int nb_passagers;
    avion* suiv;

} avion;

avion creer_avion();

#endif // AVIONS_H