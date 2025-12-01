#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "../include/verifs.h"
#include "../include/avions.h"

int compte_taille_piste(piste *liste){
    int compteur = 0;
    if(liste->liste_piste.premier == NULL){
        return compteur;
    }
    while(liste->liste_piste.premier->suiv != NULL){
        compteur++;
        liste->liste_piste.premier = liste->liste_piste.premier->suiv;
    }
    return compteur;
}

// bool verif_limite_parking(parking *liste){
//     int limite = 0;
//     limite = compte_taille_liste(liste);
//     if(limite <= liste->limite){
//         return true;
//     }
//     else{
//         return false;
//     }
// }

bool verif_limite_file(piste *liste){
    int limite = 0;
    limite = compte_taille_piste(liste);
    if(limite <= liste->limite){
        return true;
    }
    else{
        return false;
    }
}
