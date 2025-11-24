#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/affichage.h"
#include "include/listes.h"
#include "include/avions.h"

int main(){
  avion avion_1 =creer_avion();
  system("cls");  // Efface la console Windows
  affichage_principale();
  creer_liste_avion();
  // affichage_liste_avions();

  
  return 0;
}