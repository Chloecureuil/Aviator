#ifndef VERIFS_H
#define VERIFS_H

#include <stdbool.h>
#include "../header/avions.h"
#include "../header/pistes.h"


int compte_taille_liste(avion* liste);
bool verif_limite_parking(parking* liste);
bool verif_limite_file(piste* liste);

#endif // VERIFS_H