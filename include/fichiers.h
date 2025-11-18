#ifndef FICHIERS_H
#define FICHIERS_H

#include "avions.h"
#include "pistes.h"

int sauvegarde_fichier_avion(avion* liste);
avion* chargement_fichier_avion(avion* liste);

int sauvegarde_fichier_piste(avion* liste, char nom_fichier);
avion* chargement_fichier_piste(avion* liste, char nom_fichier);

// int sauvegarde_fichier_ciel(avion* liste, char nom_fichier);
// avion* chargement_fichier_ciel(avion* liste, char nom_fichier);

// int sauvegarde_fichier_parking(avion* liste, char nom_fichier);
// avion* chargement_fichier_parking(avion* liste, char nom_fichier);

#endif // FICHIERS_H