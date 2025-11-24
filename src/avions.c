#include <stdlib.h>
#include <stdio.h>
#include "../include/avions.h"


avion creer_avion()
{
    avion *av = malloc(sizeof(avion));
    int cat = -1;
    printf("Vous souhaitez saisir un nouvel avion\n");
    printf("Id de l'avion ?\n");
    scanf("%d\n", &av->id);
    do
    {
        printf("Catégorie de l'avion ? (1) Ligne (2)Affaire (3)Leger\n");
        scanf("%d", &cat);
        switch (cat)
        {
        case 1:
            av->cat_avion = LIGNE;
            break;
        case 2:
            av->cat_avion = AFFAIRE;
            break;
        case 3:
            av->cat_avion = LEGER;
            break;
        }

    } while (cat!=1 || cat!=2 || cat!=3);
    av->etat = SOL;
    printf("Nombre de passager possible?\n");
    scanf("%d\n", &av->nb_passagers);
}