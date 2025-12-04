#ifndef VERIFS_H
#define VERIFS_H

#include <stdbool.h>
#include "../include/avions.h"
#include "../include/pistes.h"

int compte_taille(Liste_Avion liste);
bool verif_limite_parking(parking* liste);
piste* piste_plus_occupée(piste* tab[3]);
bool verif_limite_file(piste* liste);

#endif // VERIFS_H