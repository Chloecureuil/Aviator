#ifndef LISTES_H
#define LISTES_H

#include "avions.h"
#include "pistes.h"

typedef struct Liste_Avion Liste_Avion;
struct Liste_Avion {    
    int nb_elements;
    avion* premier;
    avion* dernier;
};

void affiche_liste_parking(parking park);
void affiche_liste_piste(piste pist);
void affiche_liste_ciel(ciel c);

Liste_Avion creer_liste_avion();
Liste_Avion changement_liste (Liste_Avion liste_depart, Liste_Avion liste_arrivee, avion* a);
Liste_Avion suprr_debut(Liste_Avion liste); // normalement comportement file
Liste_Avion ajout_fin(Liste_Avion liste, avion* a);


#endif // LISTES_H