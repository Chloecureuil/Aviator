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
    char nom[50];
    Categorie_avion cat_avion;
    Etat etat;
    int nb_passagers;
    avion* prec;
    avion* suiv;
};

avion* creer_avion();
const char* categorie_to_string(Categorie_avion c);
const char* etat_to_string(Etat e);

#endif // AVIONS_H