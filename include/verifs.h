#ifndef VERIFS_H
#define VERIFS_H

#include <stdbool.h>
#include "../include/avions.h"
#include "../include/pistes.h"

int compte_taille(Liste_Avion liste);
piste* piste_plus_occupée(piste* tab[3]);

#endif // VERIFS_H