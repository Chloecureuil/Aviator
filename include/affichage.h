#ifndef AFFICHAGE_H
#define AFFICHAGE_H

#include "pistes.h"

void affichage_principale();
void affichage_principal();
void affiche_date_heure();
void affichage_petite_piste(piste* liste_piste);
void affichage_moyenne_piste(piste* liste_piste);
void affichage_grande_piste(piste* liste_piste);
void affiche_liste_parking(parking* park);
void affiche_liste_ciel(ciel* ciel);
void affichage_liste_avions(Liste_Avion liste_avions);

#endif // AFFICHAGE_H