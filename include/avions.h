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

typedef struct avion avion;
struct avion{
    int id;
    Categorie_avion cat_avion;
    Etat etat;
    int nb_passagers;
    avion* prec;
    avion* suiv;
};

avion creer_avion();

#endif // AVIONS_H