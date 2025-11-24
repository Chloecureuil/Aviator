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
    nouv_piste->premier_avion = NULL;
    nouv_piste->dernier_avion = NULL;
    return nouv_piste;
}

parking* creer_parking(){
    parking* nouv_parking = (parking*) calloc(1, sizeof(parking));
    assert(nouv_parking != NULL);
    nouv_parking->limite = 20;
    nouv_parking->premier_avion = NULL;
    nouv_parking->dernier_avion = NULL;
    return nouv_parking;
}

ciel* creer_ciel(){
    ciel* nouv_ciel = (ciel*) calloc(1, sizeof(ciel));
    assert(nouv_ciel != NULL);
    nouv_ciel->premier_avion = NULL;
    nouv_ciel->dernier_avion = NULL;
    return nouv_ciel;
}
