#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <time.h>
#include "include/affichage.h"
#include "include/fichiers.h"
#include "include/listes.h"
#include "include/avions.h"
#include "include/pistes.h"
#include "include/verifs.h"

#include <unistd.h>
#include <termios.h>
#include <sys/select.h>

// AUTOMATISATION
struct termios original_tty;

void enableRawMode()
{
  struct termios raw;
  tcgetattr(STDIN_FILENO, &original_tty);
  raw = original_tty;

  raw.c_lflag &= ~(ICANON | ECHO); // Désactive buffer ligne + echo
  tcsetattr(STDIN_FILENO, TCSANOW, &raw);
}

void disableRawMode()
{
  tcsetattr(STDIN_FILENO, TCSANOW, &original_tty);
}

int kbhit()
{
  struct timeval tv = {0, 0};
  fd_set fds;
  FD_ZERO(&fds);
  FD_SET(STDIN_FILENO, &fds);
  return select(1, &fds, NULL, NULL, &tv);
}

int main()
{
  system("clear");
  printf("Bienvenue dans Aviator - Système de gestion d'aéroport automatisé\n");
  printf("            __/\\__\n");
  printf("           `==/ \\==`\n");
  printf(" ____________/_ /\\___________\n");
  printf("/____________________________\\ \n");
  printf("  __||__||__/.--.\\__||__||__\n");
  printf(" /__|___|___( >< )___|___|__\\ \n");
  printf("           _/`--`\\_\n");
  printf("          (/------\\)\n");
  sleep(3);
  system("clear");

  // CODE NON AUTOMATISÉ
  piste *tab[3];
  tab[0] = NULL;
  tab[1] = NULL;
  tab[2] = NULL;
  parking *parking_av = NULL;
  ciel *ciel_av = NULL;

  // avion* avion1 = creer_avion();
  // avion* avion2 = creer_avion();
  // avion* avion3 = creer_avion();

  // Création des pistes
  for (int i = 0; i != 3; i++)
  {
    tab[i] = creer_piste(i);
  }
  // Création du parking
  parking_av = creer_parking();
  // Création du ciel
  ciel_av = creer_ciel();
  // Chargement des données sauvegardées
  chargement(tab, parking_av, ciel_av);

  printf("\nCiel:\n");
  debug_afficher_liste_avion(ciel_av->liste_ciel);
  printf("\nParking:\n");
  debug_afficher_liste_avion(parking_av->liste_parking);
  printf("\n");

  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
  debug_afficher_liste_avion(tab[0]->liste_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
  debug_afficher_liste_avion(tab[1]->liste_piste);
  printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);
  debug_afficher_liste_avion(tab[2]->liste_piste);
  printf("\n");

  //   debug_afficher_liste_avion(aiguillage(ciel_av->liste_ciel,tab)->liste_piste);

  //  changement_liste(&ciel_av->liste_ciel, &tab[1]->liste_piste, tab, ciel_av, parking_av);

  //   printf("\nCiel:\n");
  //   debug_afficher_liste_avion(ciel_av->liste_ciel);
  //   printf("\nParking:\n");
  //   debug_afficher_liste_avion(parking_av->liste_parking);
  //   printf("\n");

  //   printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
  //   debug_afficher_liste_avion(tab[0]->liste_piste);
  //   printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
  //   debug_afficher_liste_avion(tab[1]->liste_piste);
  //   printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);
  //   debug_afficher_liste_avion(tab[2]->liste_piste);
  //   printf("\n");

  // sauvegarde(tab, parking_av, ciel_av);

  enableRawMode();

  while (1)
  {
    // CODE AUTOMATISÉ
    affichage_principal(ciel_av, parking_av, tab);
    printf("\nCiel:\n");
    debug_afficher_liste_avion(ciel_av->liste_ciel);
    printf("\nParking:\n");
    debug_afficher_liste_avion(parking_av->liste_parking);
    printf("\n");

    printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[0]->id, tab[0]->longueur, tab[0]->limite, tab[0]->cat_piste, tab[0]->est_occupee);
    debug_afficher_liste_avion(tab[0]->liste_piste);
    printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[1]->id, tab[1]->longueur, tab[1]->limite, tab[1]->cat_piste, tab[1]->est_occupee);
    debug_afficher_liste_avion(tab[1]->liste_piste);
    printf("Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab[2]->id, tab[2]->longueur, tab[2]->limite, tab[2]->cat_piste, tab[2]->est_occupee);
    debug_afficher_liste_avion(tab[2]->liste_piste);
    printf("\n");
    printf("Programme en cours (appuyez sur 'q' pour arrêter)...\n");
    sleep(2);
    // system("clear");

    usleep(100000); // simulation d’un travail (100ms)
    // Vérifie si une touche a été pressée
    if (kbhit())
    {
      char c = getchar();
      if (c == 'q')
      {
        printf("\nArrêt demandé.\n");
        sleep(1.5);
        printf("Sauvegarde des données en cours...\n");
        sleep(1);
        printf("A bientôt cher aviateur !\n");
        sauvegarde(tab, parking_av, ciel_av);
        printf("                            _                         \n");
        printf("              (`  ).                   _           \n");
        printf("             (     ).              .:(`  )`.       \n");
        printf(")           _(       '`.          :(   .    )      \n");
        printf("        .=(`(      .   )     .--  `.  (    ) )      \n");
        printf("       ((    (..__.:'-'   .+(   )   ` _`  ) )         \n");
        printf("`.     `(       ) )       (   .  )     (   )  ._   \n");
        printf("  )      ` __.:'   )     (   (   ))     `-'.-(`  ) \n");
        printf(")  )  ( )       --'       `- __.'         :(      )) \n");
        printf(".-'  (_.'          .')                    `(    )  ))\n");
        printf("                  (_  )                     ` __.:'   \n");
        sleep(3);
        // system("clear");
        break;
      }
      if (c == 's')
      {
        printf("Sauvegarde en cours...\n");
        sauvegarde(tab, parking_av, ciel_av);
      }
    }
  }
  disableRawMode();
  return 0;
}