#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "../include/avions.h"
#include "../include/fichiers.h"
#include <assert.h>

// #include <locale.h>
// #include <windows.h>

avion *creer_avion()
{
    avion *av = malloc(sizeof(avion));
    assert(av != NULL);
    char nom_avion[50];
    av->prec = NULL;
    av->suiv = NULL;
    av->id = rand() % 10000;
    int cat = rand() % 3;
    int nom = rand() % 7;
    int passagers = 0;
    for (int i = 0; i < 7; i++)
    { // Pareil qu'un switch mais en moins long
        if (nom == i)
        {
            strcpy(nom_avion, nom_avion_to_string(i));
            strcpy(av->nom, nom_avion);
            break;
        }
    }
    switch (cat)
    {
    case 0:
        av->cat_avion = LIGNE;
        break;
    case 1:
        av->cat_avion = AFFAIRE;
        break;
    case 2:
        av->cat_avion = LEGER;
        break;
    }
    switch(cat){
        case 0: // LIGNE
            passagers = (rand() % 300) + 100;
            break;
        case 1: // AFFAIRE
            passagers = (rand() % 100) + 20;
            break;
        case 2: // LEGER
            passagers = (rand() % 10) + 1;
            break;
    }
    av->nb_passagers = passagers;
    av->etat = SOL;
    printf("----------------------------\n");
    printf("Vous avez ajouté un avion !\n");
    printf("Son nom est : \x1b[36m%s\x1b[0m\n", av->nom);
    printf("Son ID est : \x1b[36m%d\x1b[0m\n", av->id);
    printf("Sa catégorie est : \x1b[36m%s\x1b[0m\n", categorie_to_string(av->cat_avion));
    printf("Son état est : \x1b[36m%s\x1b[0m\n", etat_to_string(av->etat));
    printf("Il y a \x1b[36m%d\x1b[0m passagers.\n", av->nb_passagers);
    printf("----------------------------\n");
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

const char *nom_avion_to_string(Nom_Avion n)
{
    switch (n)
    {
    case BOEING:
        return "Boeing";
    case AIRBUS:
        return "Airbus";
    case CESSNA:
        return "Cessna";
    case DASSAULT:
        return "Dassault";
    case FALCON:
        return "Falcon";
    case EMBRAER:
        return "Embraer";
    case DIAMOND:
        return "Diamond";
    default:
        return "Inconnu";
    }
}