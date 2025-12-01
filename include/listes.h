#ifndef LISTES_H
#define LISTES_H

#include "avions.h"

typedef struct Liste_Avion Liste_Avion;
struct Liste_Avion {    
    int nb_elements;
    avion* premier;
    avion* dernier;
};

void debug_afficher_liste_avion(Liste_Avion liste);
Liste_Avion creer_liste_avion();
Liste_Avion changement_liste (Liste_Avion liste_depart, Liste_Avion liste_arrivee, avion* a);
Liste_Avion suprr_debut(Liste_Avion liste); // normalement comportement file
Liste_Avion ajout_fin(Liste_Avion liste, avion* a);

#endif // LISTES_H