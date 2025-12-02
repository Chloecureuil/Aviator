#include "../include/listes.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>
#include <unistd.h>

Liste_Avion creer_liste_avion()
{
    return (Liste_Avion){0};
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
    free(tmp);
    liste.nb_elements--;
    return liste;
}

void Clignotement(char *texte)
{
    const int duree = 5;           // en secondes
    const int intervalle = 500000; // 500 ms (en microsecondes)

    int temps_ecoule = 0;

    while (temps_ecoule < duree * 1000000)
    {

        // Affiche le texte
        printf("\r %s ", texte);
        fflush(stdout);

        usleep(intervalle); // 0.5 sec
        temps_ecoule += intervalle;

        // Efface le texte
        printf("\r           ");
        fflush(stdout);

        usleep(intervalle); // 0.5 sec
        temps_ecoule += intervalle;
    }

    printf("\r");
}

void transfert_premier(Liste_Avion *liste_depart, Liste_Avion *liste_arrivee)
{
    if (liste_depart->premier == NULL)
    {
        return;
    }
    avion *a = liste_depart->premier;

    // Retrait du avion 1
    *liste_depart = suprr_debut(*liste_depart);
    liste_depart->nb_elements--;

    // Avion à 0
    a->suiv = NULL;
    a->prec = NULL;

    *liste_arrivee = ajout_fin(*liste_arrivee, a);
}

void changement_liste(Liste_Avion *liste_depart, Liste_Avion *liste_arrivee, piste *tab, ciel *c, parking *pk)
{
    // test pour toute les pistes
    for (int i = 0; i < 3; i++)
    {
        // Parking -> Piste correspondantes
        if (liste_depart == &pk->liste_parking &&
            liste_arrivee == &tab[i].liste_piste)
        {
            transfert_premier(liste_depart, liste_arrivee);
            if (liste_arrivee->nb_elements == tab[i].limite)
            {
                while (tab[i].est_occupee)
                {
                    const int attente_us = 500000; // 0.5 seconde
                    Clignotement("Attente");
                    usleep(attente_us);
                }
                tab[i].est_occupee = 1;
                Clignotement("Parking -> Piste");
                changement_liste(liste_arrivee, &c->liste_ciel, tab, c, pk);
                tab[i].est_occupee = 0;
            }
        }

        // Piste -> Ciel
        else if (liste_depart == &tab[i].liste_piste &&
                 liste_arrivee == &c->liste_ciel)
        {
            tab[i].est_occupee = 1;
            Clignotement("Décolage");
            transfert_premier(liste_depart, liste_arrivee);
            tab[i].est_occupee = 0;
        }

        // Ciel ->(Piste)->Parking
        else if (liste_depart == &c->liste_ciel &&
                 liste_arrivee == &tab[i].liste_piste)
        {
            tab[i].est_occupee = 1;
            Clignotement("Atterissage");
            transfert_premier(liste_depart, &pk->liste_parking);
            tab[i].est_occupee = 0;
        }
    }
    return;
}