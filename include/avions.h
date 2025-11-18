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
} avion;

avion creer_avion();