#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "../include/verifs.h"
#include "../include/avions.h"

int compte_taille_liste(avion *liste){
    int compteur = 0;
    if(liste == NULL){
        return 0;
    }
    while(liste->suiv != 0){
        liste = liste->suiv;
        compteur ++;
    }
    return compteur;
}

bool verif_limite_parking(parking *liste){
    int limite = 0;
    limite = compte_taille_liste(&liste);
    if(limite <= liste->limite){
        return true;
    }
    else{
        return false;
    }
}

bool verif_limite_file(piste *liste){
    int limite = 0;
    limite = compte_taille_liste(liste);
    if(limite <= liste->limite){
        return true;
    }
    else{
        return false;
    }
}
