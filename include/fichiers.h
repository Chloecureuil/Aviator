#ifndef FICHIERS_H
#define FICHIERS_H

#include "avions.h"
#include "pistes.h"
#include "listes.h"

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int sauvegarde_fichier_avion(Liste_Avion liste, FILE* fichier);
Liste_Avion chargement_fichier_avion(FILE* fichier);

int sauvegarde_fichier_piste(piste* tab_piste[3]); //retourne 0 si marche, -1 si marche pas
void chargement_fichier_piste(piste* tab_piste[3]);

void chargement_fichier_ciel(ciel* ciel_avions);
int sauvegarde_fichier_ciel(ciel* ciel_avions);

int sauvegarde_fichier_parking(parking* parking_avions);
void chargement_fichier_parking(parking* parking_avions);

int sauvegarde_fichier_id(int* id_counter);
int chargement_fichier_id(int* id_counter);

int sauvegarde(piste* tab[3], parking* parking_av, ciel* ciel_av);
void chargement(piste* tab[3], parking* parking_av, ciel* ciel_av);
#endif // FICHIERS_H