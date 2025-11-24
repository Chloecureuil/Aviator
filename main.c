#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/affichage.h"
#include "include/listes.h"
#include "include/avions.h"

int main(int argc, char **argv){
  avion* avion_1 = creer_avion();
  Liste_Avion liste = creer_liste_avion();
  liste = ajout_fin(liste, avion_1);
  return 0;
}