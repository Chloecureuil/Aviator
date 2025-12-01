#ifndef VERIFS_H
#define VERIFS_H

#include <stdbool.h>
#include "../include/avions.h"
#include "../include/pistes.h"


int compte_taille_piste(piste* liste);
// bool verif_limite_parking(parking* liste);
bool verif_limite_file(piste* liste);

#endif // VERIFS_H