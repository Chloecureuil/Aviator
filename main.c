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

// Affichage du message de bienvenue
{
  srand ( time (NULL));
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

  // --- CODE NON AUTOMATISÉ ---

  // Création de l'aéroport
  piste *tab[3];
  tab[0] = NULL;
  tab[1] = NULL;
  tab[2] = NULL;
  parking *parking_av = NULL;
  ciel *ciel_av = NULL;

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

  int cmpt=0;

  printf("Avions dans le parking insuffisant, ajout d'avions\n");
  while(compte_taille(parking_av->liste_parking)<parking_av->limite/2){
    avion* nouvel_avion = creer_avion();
    parking_av->liste_parking = ajout_fin(parking_av->liste_parking, nouvel_avion); // Nouvel avion dans le parking
    sleep(1);
  }

  printf("Avions dans le ciel insuffisant, ajout d'avions\n");
  while(compte_taille(parking_av->liste_parking)<parking_av->limite/2){
    avion* nouvel_avion = creer_avion();
    nouvel_avion->etat = VOL;
    parking_av->liste_parking = ajout_fin(parking_av->liste_parking, nouvel_avion); // Nouvel avion dans le parking
    sleep(1);
  }

  enableRawMode();

  while (1)
  {
    // --- CODE AUTOMATISÉ ---
    printf("nb elems ciel: %d", ciel_av->liste_ciel.nb_elements);

    //Atterrisage 
    printf("Atterrisage\n");
    printf("Modèle de l'avion:%s          ID:%d\n", ciel_av->liste_ciel.premier->nom, ciel_av->liste_ciel.premier->id);
    affichage_decollage_atterrisage();
    changement_liste(&ciel_av->liste_ciel, &aiguillage(ciel_av->liste_ciel, tab)->liste_piste, tab, ciel_av, parking_av);
    affichage_principal(ciel_av, parking_av, tab);
    system("clear");

    //Decollage
    changement_liste(&piste_plus_occupée(tab)->liste_piste, &ciel_av->liste_ciel, tab, ciel_av, parking_av);
    affichage_principal(ciel_av, parking_av, tab);
    system("clear");

    //Ajout d'un avion dans le ciel avec de la chance
    if (rand()%4 == 1) {
      printf("Ajout d'avion");
      ciel_av->liste_ciel=ajout_fin(ciel_av->liste_ciel, creer_avion());
      sleep(2);
    }  

    //Crash d'avion avec de la malchance :(
    if (rand()%10 == 1 && ciel_av->liste_ciel.premier !=NULL) {
      printf("Oh non! Votre avion s'est crashé!");
      int survivants=rand() %ciel_av->liste_ciel.premier->nb_passagers;
      printf("\nNombre de victimes:%d         Nombre de survivants:%d\n", ciel_av->liste_ciel.premier->nb_passagers-survivants, survivants);
      printf("Modèle de l'avion:%s          ID:%d\n", ciel_av->liste_ciel.premier->nom, ciel_av->liste_ciel.premier->id);
      printf("Nombre de passagers initiaux:%d\n", ciel_av->liste_ciel.premier->nb_passagers);
      avion* temp=ciel_av->liste_ciel.premier;
      ciel_av->liste_ciel=suprr_debut(ciel_av->liste_ciel);
      free(temp);
      affichage_boom();
      sleep(2);
    }
    //Un avion du parking va ds une piste
    changement_liste(&parking_av->liste_parking, &aiguillage(parking_av->liste_parking, tab)->liste_piste, tab, ciel_av, parking_av);
    affichage_principal(ciel_av, parking_av, tab);

    // changement_liste(&parking_av->liste_parking, &aiguillage(parking_av->liste_parking, tab)->liste_piste, tab, ciel_av, parking_av);
    // Clignotement("Décollage");
    // sleep(1);
    // changement_liste(&aiguillage(ciel_av->liste_ciel, tab)->liste_piste, &ciel_av->liste_ciel, tab, ciel_av, parking_av);
    //changement_liste(&parking_av->liste_parking, &ciel_av->liste_ciel, tab, ciel_av, parking_av);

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

        free_toute_listes(tab, parking_av, ciel_av);

        printf("\n");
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
        system("clear");
        break;
      }
      if (c == 's')
      {
        printf("Sauvegarde en cours...\n");
        sauvegarde(tab, parking_av, ciel_av);
      }
    }
    system("clear");
  }
  disableRawMode();
  return 0;
}