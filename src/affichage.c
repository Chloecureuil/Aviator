#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/pistes.h"
#include "../include/affichage.h"
#include "../include/verifs.h"
#include <time.h>

void affichage_principale(){
    parking* park = creer_parking();
    ciel* ciel = creer_ciel();
    piste* piste1 = creer_piste(PETIT);
    piste* piste2 = creer_piste(MOYEN);
    piste* piste3 = creer_piste(GRAND);

    avion* avion1 = creer_avion();
    avion* avion2 = creer_avion();
    // avion* avion3 = creer_avion();

    //TODO AJOUT AUTO DES AVIONS DANS LES LISTES APPROPRIEES ET LES PISTES

    Liste_Avion liste_avions = creer_liste_avion();
    liste_avions = ajout_fin(liste_avions, avion1);
    liste_avions = ajout_fin(liste_avions, avion2);
    // liste_avions = ajout_fin(liste_avions, avion3);

    printf("======================================================\n");
    printf("\x1b[36mAEROPORT INTERNATIONAL DE TOULON - MONITORING\x1b[0m\n");
    printf("======================================================\n");
    affiche_date_heure();
    printf("------------------------------------------------------\n");
    affichage_petite_piste(liste_avions);
    printf("------------------------------------------------------\n");
    affichage_moyenne_piste(liste_avions);
    printf("------------------------------------------------------\n");
    affichage_grande_piste(liste_avions);
    printf("------------------------------------------------------\n");
    // affiche_liste_parking(park);
    printf("------------------------------------------------------\n");
    // affiche_liste_ciel(ciel);
    printf("------------------------------------------------------\n");
    affichage_liste_avions(liste_avions);
    printf("------------------------------------------------------\n");
    printf("SYSTEME AUTOMATISE : Mise a jour toutes les 5 secondes\n");
    printf("======================================================\n");
}

void affiche_date_heure(){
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

void affichage_petite_piste(Liste_Avion liste_avions){ //en attendant de faire les pistes
    printf("\x1b[4m Petite piste \x1b[0m\n\n");
    printf("FILE DECOLLAGE :\n");
    int taille = compte_taille(liste_avions);
    for(int j=0; j<taille; j++){
        while(liste_avions.premier != NULL){
            printf("\n");
            printf("\x1b[1m|\x1b[0m");
            // Condition pour changer la couleur de l'avion en fonction de son état=
            printf(" %5s ", liste_avions.premier->nom);
            printf("\x1b[1m|\x1b[0m");
            liste_avions.premier = liste_avions.premier->suiv;
        }
    }
    printf("\n");
    printf("Etat de la piste : LIBRE\n"); //Etat occupé ou libre de la piste
}

void affichage_moyenne_piste(Liste_Avion liste_avions){ //en attendant de faire les pistes
    printf("\x1b[4m Moyenne piste \x1b[0m\n\n");
    printf("FILE DECOLLAGE :\n");
    int taille = compte_taille(liste_avions);
    for(int j=0; j<taille; j++){
        while(liste_avions.premier != NULL){
            printf("\n");
            printf("\x1b[1m|\x1b[0m");
            // Condition pour changer la couleur de l'avion en fonction de son état=
            printf(" %5s ", liste_avions.premier->nom);
            printf("\x1b[1m|\x1b[0m");
            liste_avions.premier = liste_avions.premier->suiv;
        }
    }
    printf("\n");
    printf("Etat de la piste : LIBRE\n"); //Etat occupé ou libre de la piste
}

void affichage_grande_piste(Liste_Avion liste_avions){ //en attendant de faire les pistes
    printf("\x1b[4m Grande piste \x1b[0m\n\n");
    printf("FILE DECOLLAGE :\n");
    int taille = compte_taille(liste_avions);
    for(int j=0; j<taille; j++){
        while(liste_avions.premier != NULL){
            printf("\n");
            printf("\x1b[1m|\x1b[0m");
            // Condition pour changer la couleur de l'avion en fonction de son état=
            printf(" %5s ", liste_avions.premier->nom);
            printf("\x1b[1m|\x1b[0m");
            liste_avions.premier = liste_avions.premier->suiv;
        }
    }
    printf("\n\n");
    printf("Etat de la piste : LIBRE\n"); //Etat occupé ou libre de la piste
}

void affiche_liste_parking(parking* park){
    printf("\x1b[4m AVIONS AU PARKING \x1b[0m\n\n");
    int compteur = 0;
    for(int j=0; j<4; j++){
        for(int k=0; k<4; k++){
            compteur ++;
            if(compteur < 10){
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" 0%d : %s ", compteur, park->liste_parking.premier->nom);
            }
            else{
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" %d : %s ", compteur, park->liste_parking.premier->nom);
            }
        }
        printf("\x1b[1m|\x1b[0m");
        printf("\n");
    }
    printf("\n");
}

void affiche_liste_ciel(ciel* ciel){
    printf("\x1b[4m AVIONS EN VOL \x1b[0m\n\n");
    ciel = creer_ciel();
    int compteur = 0;
    for(int j=0; j<4; j++){
        for(int k=0; k<4; k++){
            compteur ++;
            if(compteur < 10){
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" 0%d : %s ", compteur, ciel->liste_ciel.premier->nom);
            }
            else{
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" %d : %s ", compteur, ciel->liste_ciel.premier->nom);
            }
        }
        printf("\x1b[1m|\x1b[0m");
        printf("\n");
    }
    printf("\n");
}

void affichage_liste_avions(Liste_Avion liste_avions){
    int compteur = 0;
    for(int i=0; i<3; i++){ //Pour chaque piste
        switch(i){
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
        int taille = compte_taille(liste_avions);
        for(int j=0; j<taille; j++){
            while(liste_avions.premier != NULL){
                printf("\n");
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état=
                printf(" %5s ", liste_avions.premier->nom);
                printf("\x1b[1m|\x1b[0m");
                liste_avions.premier = liste_avions.premier->suiv;
            }
        }
        printf("\n\n");
    }
}