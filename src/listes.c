#include "../include/listes.h"
#include "../include/verifs.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <assert.h>
#include <unistd.h>

Liste_Avion creer_liste_avion()
{
    return (Liste_Avion){0};
}

Liste_Avion free_liste(Liste_Avion liste)
{
    while (liste.premier != NULL)
    {
        avion *temp = liste.premier;
        liste = suprr_debut(liste);
        free(temp);
    }
    return liste;
    /*while (liste.premier != NULL)
    {
        liste = suppr_total_debut(liste);
    }
    return liste;*/
}

Liste_Avion free_toute_listes(piste *tab[3], parking *parking_av, ciel *ciel_av)
{
    for (int i = 0; i != 3; i++)
    {
        tab[i]->liste_piste = free_liste(tab[i]->liste_piste);
        free(tab[i]);
    }
    parking_av->liste_parking = free_liste(parking_av->liste_parking);
    free(parking_av);
    ciel_av->liste_ciel = free_liste(ciel_av->liste_ciel);
    free(ciel_av);
}

void debug_afficher_liste_avion(Liste_Avion liste)
{
    avion *temp = liste.premier;
    while (temp != NULL)
    {
        printf("Nom:%s id:%d categorie:%d etat:%d passager:%d\n", temp->nom, temp->id, temp->cat_avion, temp->etat, temp->nb_passagers);
        temp = temp->suiv;
    }
}

Liste_Avion ajout_fin(Liste_Avion liste, avion *a)
{
    assert(a != NULL);
    if (liste.dernier != NULL)
    {
        liste.dernier->suiv = a;
    }
    liste.dernier = a;
    if (liste.premier == NULL)
    {
        liste.premier = a;
    }
    a->suiv = NULL;
    liste.nb_elements++;
    return liste;
}

Liste_Avion suprr_debut(Liste_Avion liste)
{
    if (liste.premier == NULL)
    {
        return liste;
    }
    avion *tmp = liste.premier;
    liste.premier = liste.premier->suiv;
    if (liste.premier != NULL)
    {
        liste.premier->prec = NULL;
    }
    else
    {
        liste.dernier = NULL;
    }
    liste.nb_elements--;
    return liste;
}

Liste_Avion suppr_total_debut(Liste_Avion liste)
{
    if (liste.premier == NULL)
    {
        return liste;
    }
    // avion *tmp = liste.premier;
    // liste.premier = liste.premier->suiv;
    while (liste.premier != NULL)
    {
        avion *a = liste.premier;
        liste = suprr_debut(liste);
        free(a);
    }

    /*if (liste.premier != NULL)
    {
        liste.premier->prec = NULL;
    }
    else
    {
        liste.dernier = NULL;
    }*/
    // free(tmp);
    liste.nb_elements--;
    return liste;
}

// void Clignotement(char *texte)
// {
//     const int duree = 1.8;         // en secondes
//     const int intervalle = 280000; // 500 ms (en microsecondes)

//     int temps_ecoule = 0;

//     while (temps_ecoule < duree * 1000000)
//     {

//         // Affiche le texte
//         printf("\r%s ", texte);
//         fflush(stdout);

//         usleep(intervalle); // 0.25 sec
//         temps_ecoule += intervalle;

//         // Efface le texte
//         printf("\r                       ");
//         fflush(stdout);

//         usleep(intervalle); // 0.25 sec
//         temps_ecoule += intervalle;
//     }

//     printf("\r");
//     fflush(stdout);
// }

void transfert_premier(Liste_Avion *liste_depart, Liste_Avion *liste_arrivee)
{
    if (liste_depart->premier == NULL)
    {
        return;
    }
    avion *a = liste_depart->premier;

    // Retrait du avion 1
    *liste_depart = suprr_debut(*liste_depart);

    // Avion à 0
    a->suiv = NULL;
    a->prec = NULL;

    *liste_arrivee = ajout_fin(*liste_arrivee, a);
}

void changement_liste(Liste_Avion *liste_depart, Liste_Avion *liste_arrivee, piste **tab, ciel *c, parking *pk)
{
    // test pour toute les pistes
    for (int i = 0; i < 3; i++)
    {
        // Parking -> Piste correspondantes
        if (liste_depart == &pk->liste_parking &&
            liste_arrivee == &tab[i]->liste_piste)
        {
            // Clignotement("Aller à la piste");
            transfert_premier(liste_depart, liste_arrivee);
            if (liste_arrivee->nb_elements == tab[i]->limite)
            {
                while (tab[i]->est_occupee)
                {
                    // Clignotement("Attente");
                    usleep(500000);
                }
                tab[i]->est_occupee = 1;
                // Clignotement("Décolage");
                transfert_premier(liste_arrivee, &c->liste_ciel);
                tab[i]->est_occupee = 0;
            }
        }

        // Piste -> Ciel
        else if (liste_depart == &tab[i]->liste_piste &&
                 liste_arrivee == &c->liste_ciel)
        {
            tab[i]->est_occupee = 1;
            // Clignotement("Décolage");
            transfert_premier(liste_depart, liste_arrivee);
            liste_arrivee->dernier->etat = VOL;
            tab[i]->est_occupee = 0;
        }

        // Ciel ->(Piste)->Parking
        else if (liste_depart == &c->liste_ciel &&
                 liste_arrivee == &tab[i]->liste_piste)
        {
            // Clignotement("Atterissage");
            tab[i]->est_occupee = 1;
            transfert_premier(liste_depart, &pk->liste_parking);
            liste_arrivee->dernier->etat = SOL;
            tab[i]->est_occupee = 0;
            if (liste_arrivee->nb_elements == pk->limite)
            {
                // Clignotement("Parking->piste");
                transfert_premier(&pk->liste_parking, &aiguillage(pk->liste_parking, tab)->liste_piste);
            }
        }
        else
        {
            printf("Erreur\n");
        }
    }
    return;
}

piste *aiguillage(Liste_Avion avion, piste *tab[3])
{ // part du principe qu'il y a au mmoins 1 piste.
    if (avion.premier == NULL)
    {
        return NULL;
    }
    if (avion.premier->cat_avion == AFFAIRE)
    {
        int plus_petit = compte_taille(tab[0]->liste_piste);
        int indice_bonne_piste = 0;
        for (int i = 0; i != 3; i++)
        {
            if (compte_taille(tab[i]->liste_piste) < plus_petit)
            { // si plus_petit plus grand que le nbr d'avion ds la piste actuel, plus petit prend le nbr d'avion de la piste
                plus_petit = compte_taille(tab[i]->liste_piste);
                indice_bonne_piste = i;
            }
        }
        return tab[indice_bonne_piste];
    }
    else if (avion.premier->cat_avion == LEGER)
    {
        int indice_moins_occup = 0;
        int plus_petit = 0;
        bool trouv = false;
        for (int i = 0; i != 3; i++)
        {
            if (tab[i]->cat_piste == MOYEN || tab[i]->cat_piste == PETIT)
            {
                plus_petit = compte_taille(tab[i]->liste_piste);
                indice_moins_occup = i;
                trouv = true;
            }
        }
        for (int i = 0; i != 3; i++)
        {
            if (compte_taille(tab[i]->liste_piste) < plus_petit && (tab[i]->cat_piste == MOYEN || tab[i]->cat_piste == PETIT))
            {
                plus_petit = compte_taille(tab[i]->liste_piste);
                indice_moins_occup = i;
            }
        }
        if (trouv == false)
        {
            printf("erreur renvoie null leger");
            return NULL;
        }
        return tab[indice_moins_occup];
    }
    else
    { // avion de ligne donc
        int indice = 0;
        bool trouv = false;
        for (int i = 0; i != 3; i++)
        {
            if (tab[i]->cat_piste == GRAND)
            {
                trouv = true;
                return tab[i];
            }
        }
        if (trouv == false)
        {
            printf("erreur renvoie null ligne");
            return NULL;
        }
    }
    return NULL;
}