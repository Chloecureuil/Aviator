#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "include/affichage.h"
#include "include/listes.h"
#include "include/avions.h"

int main(){
  system("clear");  // Efface la console Linux/Unix  
  avion avion_1 = creer_avion();
  creer_liste_avion();
  sleep(3);
  system("clear");
  affichage_principale();
  // affichage_liste_avions();

  
  return 0;
}