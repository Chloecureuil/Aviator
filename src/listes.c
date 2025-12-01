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

void debug_afficher_liste_avion(Liste_Avion liste){
    avion* temp=liste.premier;
    while(temp!=NULL){
        printf("Nom:%s id:%d categorie:%d etat:%d passager:%d\n", temp->nom, temp->id, temp->cat_avion, temp->etat, temp->nb_passagers);
        temp=temp->suiv;
    }
}

Liste_Avion ajout_fin(Liste_Avion liste, avion* a){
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

// void changement_liste(Liste_Avion *liste_depart, Liste_Avion *liste_arrivee, piste *p1, piste *p2, piste *p3, ciel *c, parking *pk)
// {
    
// }
