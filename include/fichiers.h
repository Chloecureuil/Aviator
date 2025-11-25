#ifndef FICHIERS_H
#define FICHIERS_H

#include "avions.h"
#include "pistes.h"
#include "listes.h"

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int sauvegarde_fichier_avion(avion* liste, char nom_fichier);
Liste_Avion chargement_fichier_avion(FILE* fichier, Liste_Avion liste);

int sauvegarde_fichier_piste(piste* tab_piste[3]); //retourne 0 si marche, -1 si marche pas
void chargement_fichier_piste(piste* tab_piste[3]);
//piste chargement_fichier_piste(piste piste_a_remplir, char nom_fichier);

// int sauvegarde_fichier_ciel(avion* liste, char nom_fichier);
// avion* chargement_fichier_ciel(avion* liste, char nom_fichier);

// int sauvegarde_fichier_parking(avion* liste, char nom_fichier);
// avion* chargement_fichier_parking(avion* liste, char nom_fichier);

#endif // FICHIERS_H