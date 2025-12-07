#ifndef AVIONS_H
#define AVIONS_H

typedef enum {
    LIGNE, // que grande piste 0
    AFFAIRE, // toutes les pistes 1
    LEGER // petite et moyenne piste 2
} Categorie_avion; 

typedef enum {
    VOL,
    SOL
} Etat;

typedef enum {
    BOEING,
    AIRBUS,
    CESSNA,
    DASSAULT,
    FALCON,
    EMBRAER,
    DIAMOND
} Nom_Avion;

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
const char* nom_avion_to_string(Nom_Avion n);

#endif // AVIONS_H