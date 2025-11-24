#ifndef LISTES_H
#define LISTES_H

#include "avions.h"
#include "pistes.h"

void affiche_liste_parking(parking park);
void affiche_liste_piste(piste pist);
void affiche_liste_ciel(ciel c);

avion* creer_liste_avion();
avion* changement_liste (avion* liste_depart, avion* liste_arrivee);
avion* suprr_debut(avion* liste); // normalement comportement file
avion* ajout_fin(avion* liste);

#endif // LISTES_H