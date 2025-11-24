#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/affichage.h"
#include <time.h>

<<<<<<< Updated upstream
void affichage()
{
    int compteur = 0;
    for (int i = 0; i < 3; i++)
    { // Pour chaque piste
        printf("\x1b[4mPiste %d :\x1b[0m\n\n", i + 1);
        for (int j = 0; j < 10; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                compteur++;
                if (compteur < 10)
                {
=======
void affichage_principale(){
    printf("======================================================\n");
    printf("\x1b[36mAEROPORT INTERNATIONAL DE TOULON - MONITORING\x1b[0m\n");
    printf("======================================================\n");
    affiche_date_heure();
    printf("------------------------------------------------------\n");
    affichage_petite_piste();
    printf("------------------------------------------------------\n");
    affichage_moyenne_piste();
    printf("------------------------------------------------------\n");
    affichage_grande_piste();
    printf("------------------------------------------------------\n");
    affichage_parking();
    printf("------------------------------------------------------\n");
    affichage_ciel();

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
    strftime(buffer, sizeof(buffer), "Date: %d/%m/%Y Heure: %H:%M", infoTemps);

    printf("%s\n", buffer);
}

void affichage_petite_piste(){
    printf("\x1b[4m Petite piste \x1b[0m\n\n");
    printf("FILE DECOLLAGE :\n");
    int compteur = 0;
    for(int j=0; j<4; j++){
        for(int k=0; k<4; k++){
            compteur ++;
            if(compteur < 10){
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" 0%d : Avion ", compteur);
            }
            else{
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" %d : Avion ", compteur);
            }
        }
        printf("\x1b[1m|\x1b[0m");
        printf("\n");
    }
    printf("\n");
    printf("Etat de la piste : LIBRE\n"); //Etat occupé ou libre de la piste
}

void affichage_moyenne_piste(){
    printf("\x1b[4m Moyenne piste \x1b[0m\n\n");
    printf("FILE DECOLLAGE :\n");
    int compteur = 0;
    for(int j=0; j<4; j++){
        for(int k=0; k<4; k++){
            compteur ++;
            if(compteur < 10){
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" 0%d : Avion ", compteur);
            }
            else{
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" %d : Avion ", compteur);
            }
        }
        printf("\x1b[1m|\x1b[0m");
        printf("\n");
    }
    printf("\n");
    printf("Etat de la piste : LIBRE\n"); //Etat occupé ou libre de la piste
}

void affichage_grande_piste(){
    printf("\x1b[4m Grande piste \x1b[0m\n\n");
    printf("FILE DECOLLAGE :\n");
    int compteur = 0;
    for(int j=0; j<4; j++){
        for(int k=0; k<4; k++){
            compteur ++;
            if(compteur < 10){
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" 0%d : Avion ", compteur);
            }
            else{
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" %d : Avion ", compteur);
            }
        }
        printf("\x1b[1m|\x1b[0m");
        printf("\n");
    }
    printf("\n");
    printf("Etat de la piste : LIBRE\n"); //Etat occupé ou libre de la piste
}

void affichage_parking(){
    printf("\x1b[4m AVIONS AU PARKING \x1b[0m\n\n");

    int compteur = 0;
    for(int j=0; j<4; j++){
        for(int k=0; k<4; k++){
            compteur ++;
            if(compteur < 10){
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" 0%d : Avion ", compteur);
            }
            else{
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" %d : Avion ", compteur);
            }
        }
        printf("\x1b[1m|\x1b[0m");
        printf("\n");
    }
    printf("\n");
}

void affichage_ciel(){
    printf("\x1b[4m AVIONS EN VOL \x1b[0m\n\n");

    int compteur = 0;
    for(int j=0; j<4; j++){
        for(int k=0; k<4; k++){
            compteur ++;
            if(compteur < 10){
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" 0%d : Avion ", compteur);
            }
            else{
                printf("\x1b[1m|\x1b[0m");
                // Condition pour changer la couleur de l'avion en fonction de son état
                printf(" %d : Avion ", compteur);
            }
        }
        printf("\x1b[1m|\x1b[0m");
        printf("\n");
    }
    printf("\n");
}

void affichage_liste_avions(){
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

        for(int j=0; j<10; j++){
            for(int k=0; k<2; k++){
                compteur ++;
                if(compteur < 10){
>>>>>>> Stashed changes
                    printf("\x1b[1m|\x1b[0m");
                    // Condition pour changer la couleur de l'avion en fonction de son état
                    printf(" 0%d : Avion ", compteur);
                }
                else
                {
                    printf("\x1b[1m|\x1b[0m");
                    // Condition pour changer la couleur de l'avion en fonction de son état
                    printf(" %d : Avion ", compteur);
                }
            }
            printf("\x1b[1m|\x1b[0m");
            printf("\n");
        }
        printf("\n");
        compteur = 0; // Réinitialiser le compteur pour la prochaine piste
    }
}