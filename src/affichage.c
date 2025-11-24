#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/affichage.h"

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
