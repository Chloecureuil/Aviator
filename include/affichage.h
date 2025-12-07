#ifndef AFFICHAGE_H
#define AFFICHAGE_H

#include "pistes.h"

void affichage_principal(ciel* ciel_av, parking* parking_av, piste* tab[3]);
void affiche_date_heure();
void affichage_petite_piste(piste* tab[]);
void affichage_moyenne_piste(piste* tab[]);
void affichage_grande_piste(piste* tab[]);
void affiche_liste_parking(parking* park);
void affiche_liste_ciel(ciel* ciel);
void affichage_liste_avions(Liste_Avion liste_avions);
void affichage_boom();
void affichage_decollage_atterrisage(char *texte);
void piste_utilisée(piste* piste);


#endif // AFFICHAGE_H