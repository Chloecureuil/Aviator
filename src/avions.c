#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "../include/avions.h"
#include "../include/fichiers.h"
#include <assert.h>

avion* creer_avion()
{
    avion *av = malloc(sizeof(avion));
    assert(av != NULL);
    char nom_avion[50];
    av->prec = NULL;
    av->suiv = NULL;
    int dernier_id = 0;
    chargement_fichier_id(&dernier_id);
    av->id = dernier_id + 1; // Logiquement ça devrait commencer à 1
    sauvegarde_fichier_id(&av->id);
    av->nb_passagers = (rand() % 300) + 1; 
    int cat= rand() % 3;
    int nom = rand() % 7;
    for (int i = 0; i < 7; i++) {  // Pareil qu'un switch mais en moins long
        if (nom == i) {
            strcpy(nom_avion, nom_avion_to_string(i));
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

    av->etat = VOL;
    printf("______________________________\n");
    printf("|Vous avez ajouter un avion\n");
    printf("|Son nom est %s\n", nom_avion);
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

const char* nom_avion_to_string(Nom_Avion n)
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
