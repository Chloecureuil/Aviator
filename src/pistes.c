#include "../include/pistes.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>

piste* creer_piste(Categorie_piste cat_piste){
    piste* nouv_piste = (piste*) calloc(1, sizeof(piste));
    assert(nouv_piste != NULL);
    nouv_piste->id = rand() % 37; // les numéro de piste vont de 0 à 36
    switch(cat_piste){
        case GRAND:
            nouv_piste->longueur = 3000.0;
            nouv_piste->limite = 10;
            break;
        case MOYEN:
            nouv_piste->longueur = 2000.0;
            nouv_piste->limite = 7;
            break;
        case PETIT:
            nouv_piste->longueur = 1000.0;
            nouv_piste->limite = 5;
            break;
        }
    nouv_piste->cat_piste = cat_piste;
    nouv_piste->est_occupee = false;
    nouv_piste->liste_piste = creer_liste_avion();
    return nouv_piste;
}

parking* creer_parking(){
    parking* nouv_parking = (parking*) calloc(1, sizeof(parking));
    assert(nouv_parking != NULL);
    nouv_parking->limite = 20;
    nouv_parking->liste_parking = creer_liste_avion();
    return nouv_parking;
}

ciel* creer_ciel(){
    ciel* nouv_ciel = (ciel*) calloc(1, sizeof(ciel));
    assert(nouv_ciel != NULL);
    nouv_ciel->liste_ciel = creer_liste_avion();
    return nouv_ciel;
}

// void affiche_liste_parking(parking park){
//     avion* temp = park.liste_parking.premier;
//     printf("Avions dans le parking (limite %d):\n", park.limite);
//     while(temp != NULL){
//         printf(" - Avion ID: %d, Nom: %s\n", temp->id, temp->nom);
//         temp = temp->suiv;
//     }
// }

// void affiche_liste_piste(piste pist){
//     avion* temp = pist.liste_piste.premier;
//     printf("Avions sur la piste ID %d (limite %d):\n", pist.id, pist.limite);
//     while(temp != NULL){
//         printf(" - Avion ID: %d, Nom: %s\n", temp->id, temp->nom);
//         temp = temp->suiv;
//     }
// }

// void affiche_liste_ciel(ciel c){
//     avion* temp = c.liste_ciel.premier;
//     printf("Avions dans le ciel:\n");
//     while(temp != NULL){
//         printf(" - Avion ID: %d, Nom: %s\n", temp->id, temp->nom);
//         temp = temp->suiv;
//     }
// }
