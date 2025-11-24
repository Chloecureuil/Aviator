#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/affichage.h"
#include "include/fichiers.h"
#include "include/listes.h"
#include "include/avions.h"

int main(){
  avion avion_1 =creer_avion();
  affichage();
  chargement_fichier_piste();
  creer_liste_avion();

  return 0;
}