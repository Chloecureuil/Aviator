#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "../include/pistes.h"
#include "../include/affichage.h"
#include "../include/verifs.h"

void affichage_principal(ciel *ciel_av, parking *parking_av, piste *tab[3])
{
    // TODO AJOUT AUTO DES AVIONS DANS LES LISTES APPROPRIEES ET LES PISTES

    printf("======================================================\n");
    printf("\x1b[36mAEROPORT INTERNATIONAL DE TOULON - MONITORING\x1b[0m\n");
    printf("======================================================\n");
    affiche_date_heure();
    printf("------------------------------------------------------\n");
    affichage_petite_piste(tab);
    printf("------------------------------------------------------\n");
    affichage_moyenne_piste(tab);
    printf("------------------------------------------------------\n");
    affichage_grande_piste(tab);
    printf("------------------------------------------------------\n");
    affiche_liste_parking(parking_av);
    printf("------------------------------------------------------\n");
    affiche_liste_ciel(ciel_av);
    printf("------------------------------------------------------\n");
    printf("SYSTEME AUTOMATISE : Mise à jour toutes les 3 secondes\n");
    printf("======================================================\n");
}

void affiche_date_heure()
{
    time_t maintenant;
    struct tm *infoTemps;
    char buffer[80];

    // Récupérer l'heure actuelle
    time(&maintenant);

    // Convertir en heure locale
    infoTemps = localtime(&maintenant);

    // Formater la date
    strftime(buffer, sizeof(buffer), "Daté: %d/%m/%Y Heure: %H:%M", infoTemps);

    printf("%s\n", buffer);
}

void affichage_petite_piste(piste *tab[]){
    printf("\x1b[4m Petite piste : \x1b[0m\n");
    Liste_Avion tmp = tab[0]->liste_piste;
    int taille = compte_taille(tab[0]->liste_piste);
    for (int j = 0; j < taille; j++)
    {
        while (tmp.premier != NULL)
        {
            printf("\n");
            printf("\x1b[1m|\x1b[0m");
            // Condition pour changer la couleur de l'avion en fonction de son état=
            printf(" %5s ", tmp.premier->nom);
            printf("\x1b[1m|\x1b[0m");
            tmp.premier = tmp.premier->suiv;
        }
    }
    printf("\n");
}

void affichage_moyenne_piste(piste *tab[])
{ // en attendant de faire les pistes
    printf("\x1b[4m Moyenne piste \x1b[0m\n");
    Liste_Avion tmp = tab[1]->liste_piste;
    int taille = compte_taille(tab[1]->liste_piste);
    for (int j = 0; j < taille; j++)
    {
        while (tmp.premier != NULL)
        {
            printf("\n");
            printf("\x1b[1m|\x1b[0m");
            // Condition pour changer la couleur de l'avion en fonction de son état=
            printf(" %5s ", tmp.premier->nom);
            printf("\x1b[1m|\x1b[0m");
            tmp.premier = tmp.premier->suiv;
        }
    }
    printf("\n");
}

void affichage_grande_piste(piste *tab[])
{ // en attendant de faire les pistes
    printf("\x1b[4m Grande piste \x1b[0m\n");
    Liste_Avion tmp = tab[2]->liste_piste;
    int taille = compte_taille(tab[2]->liste_piste);
    for (int j = 0; j < taille; j++)
    {
        while (tmp.premier != NULL)
        {
            printf("\n");
            printf("\x1b[1m|\x1b[0m");
            // Condition pour changer la couleur de l'avion en fonction de son état=
            printf(" %5s ", tmp.premier->nom);
            printf("\x1b[1m|\x1b[0m");
            tmp.premier = tmp.premier->suiv;
        }
    }
    printf("\n\n");
}

void affiche_liste_parking(parking *park)
{
    printf("\x1b[4m AVIONS AU PARKING \x1b[0m\n\n");
    Liste_Avion tmp = park->liste_parking;
    int taille = compte_taille(park->liste_parking);

    while (tmp.premier != NULL){
        if (taille > 15 && taille <= 20){
            for(int k=0; k<5; k++){
                    // Condition pour changer la couleur de l'avion en fonction de son état=
                    printf("\x1b[1m <- \x1b[0m");
                    printf(" %5s ", tmp.premier->nom);
                    tmp.premier = tmp.premier->suiv;
            }
            taille -= 5;
            printf("\n");
        }
        if(taille > 10 && taille <=15){
            for(int k=0; k<5; k++){
                    // Condition pour changer la couleur de l'avion en fonction de son état=
                    printf("\x1b[1m <- \x1b[0m");
                    printf(" %5s ", tmp.premier->nom);
                    tmp.premier = tmp.premier->suiv;
            }
            taille -= 5;
            printf("\n");
        }
        if(taille >= 5 && taille <=10){
            for(int k=0; k<5; k++){
                    // Condition pour changer la couleur de l'avion en fonction de son état=
                    printf("\x1b[1m <- \x1b[0m");
                    printf(" %5s ", tmp.premier->nom);
                    tmp.premier = tmp.premier->suiv;
            }
            taille -= 5;
            printf("\n");
        }
        if(taille < 5){
            while (tmp.premier != NULL){
                // Condition pour changer la couleur de l'avion en fonction de son état=
                printf("\x1b[1m <- \x1b[0m");
                printf(" %5s ", tmp.premier->nom);
                tmp.premier = tmp.premier->suiv;
            }
        }   
    }
    printf("\n");
}

void affiche_liste_ciel(ciel *ciel)
{
    printf("\x1b[4m AVIONS AU CIEL \x1b[0m\n\n");
    Liste_Avion tmp = ciel->liste_ciel;
    int taille = compte_taille(ciel->liste_ciel);

        while (taille > 15){
            for(int k=0; k<5; k++){
                // Condition pour changer la couleur de l'avion en fonction de son état=
                printf("\x1b[1m <- \x1b[0m");
                printf(" %5s ", tmp.premier->nom);
                tmp.premier = tmp.premier->suiv;
            }
            taille -= 5;
            printf("\n");
        }
        if (taille > 10 && taille <= 15){
            for(int k=0; k<5; k++){
                // Condition pour changer la couleur de l'avion en fonction de son état=
                printf("\x1b[1m <- \x1b[0m");
                printf(" %5s ", tmp.premier->nom);
                tmp.premier = tmp.premier->suiv;
            }
            taille -= 5;
            printf("\n");
        }
        if (taille >= 5 && taille <= 10){
            for(int k=0; k<5; k++){
                // Condition pour changer la couleur de l'avion en fonction de son état=
                printf("\x1b[1m <- \x1b[0m");
                printf(" %5s ", tmp.premier->nom);
                tmp.premier = tmp.premier->suiv;
            }
            taille -= 5;
            printf("\n");
        }
        if (taille < 5){
            while (tmp.premier != NULL){
                // Condition pour changer la couleur de l'avion en fonction de son état=
                printf("\x1b[1m <- \x1b[0m");
                printf(" %5s ", tmp.premier->nom);
                tmp.premier = tmp.premier->suiv;
            }
        }
    printf("\n");
}

void affichage_liste_avions(Liste_Avion liste_avions){
    int compteur = 0;
    for (int i = 0; i < 3; i++){ // Pour chaque piste
        switch (i)
        {
        case 0:
            printf("\x1b[4mPetite piste :\x1b[0m\n\n");
            break;
        case 1:
            printf("\x1b[4mMoyenne piste :\x1b[0m\n\n");
            break;
        case 2:
            printf("\x1b[4mGrande piste :\x1b[0m\n\n");
            break;
        }
        Liste_Avion tmp = liste_avions;
        int taille = compte_taille(liste_avions);
        for (int j = 0; j < taille; j++)
        {
            while (tmp.premier != NULL)
            {
                printf("\n");
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état=
                printf(" %5s ", liste_avions.premier->nom);
                printf("\x1b[1m|\x1b[0m");
                tmp.premier = tmp.premier->suiv;
            }
        }
        printf("\n\n");
    }
}

void affichage_boom()
{
    printf("\n");
    printf("     _.-^^---....,,--       \n");
    printf(" _--                  --_  \n");
    printf("<                        >)\n");
    printf("|                         | \n");
    printf(" \\ ._                  _./ \n");
    printf("    ` ` `--. . , ; .--'''       \n");
    printf("          | |   |             \n");
    printf("       .-=||  | |=-.   \n");
    printf("       `-=# $%\%|#=-'   \n");
    printf("          | ;  :|     \n");
    printf(" _____.,-#;.:.@%\%#._____\n");
    sleep(3);
}

void affichage_decollage_atterrisage(char *texte)
{
    printf("\n");
    printf("                                                                    __\n");
    printf(",----------------------------------------,                _ _      /  /\n");
    printf("|    %s                           |............... / /___  /**/ \n", texte);
    printf("`----------------------------------------'               /_/~~+*#####*X\n");
    printf("                                                                /  /\n");
    printf("                                                               /__/\n");
    sleep(3);
}

void piste_utilisée(piste* piste){
    switch(piste->cat_piste){
        case GRAND:
            printf("Piste utilisé: %d, GRANDE PISTE\n", piste->id );
            break;
        case PETIT:
            printf("Piste utilisé: %d, PETITE PISTE\n", piste->id );
            break;
        case MOYEN:
            printf("Piste utilisé: %d, MOYENNE PISTE\n", piste->id );
            break;
    }
}