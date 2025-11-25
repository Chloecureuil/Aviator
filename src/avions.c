#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "../include/avions.h"
#include <assert.h>

avion* creer_avion()
{
    avion *av = malloc(sizeof(avion));
    assert(av != NULL);
    int cat = -1;
    char nom_avion[50];
    av->prec = NULL;
    av->suiv = NULL;
    printf("Vous souhaitez saisir un nouvel avion\n");
    printf("Nom de l'avion : ");
    scanf("%s", nom_avion);
    strcpy(av->nom, nom_avion);
    printf("Id de l'avion ?\n");
    scanf("%d", &av->id);
    printf("Nombre de passager possible : ");
    scanf("%d", &av->nb_passagers);
    do
    {
        printf("Categorie de l'avion ? (1) Ligne (2) Affaire (3) Leger : ");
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

    } while (cat != 1 && cat != 2 && cat != 3);
    av->etat = SOL;
    printf("______________________________\n");
    printf("|Vous avez ajouter un avion\n");
    printf("|Son ID est %d\n", av->id);
    printf("|Sa catégorie est %s\n", categorie_to_string(av->cat_avion));
    printf("|Son état est %s\n", etat_to_string(av->etat));
    printf("|Le nombre de passager est %d\n", av->nb_passagers);
    printf("______________________________\n");
    return av;
}

const char *etat_to_string(Etat e)
{
    switch (e)
    {
    case SOL:
        return "SOL";
    case VOL:
        return "VOL";
    default:
        return "INCONNU";
    }
}

const char *categorie_to_string(Categorie_avion c)
{
    switch (c)
    {
    case LIGNE:
        return "Ligne";
    case AFFAIRE:
        return "Affaire";
    case LEGER:
        return "Léger";
    default:
        return "Inconnu";
    }
}
