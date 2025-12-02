#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "../include/avions.h"
#include "../include/verifs.h"

int compte_taille(Liste_Avion liste){
    int cmpt=0;
    avion* temp=liste.premier;
    while(temp!=NULL){
        cmpt++;
        temp=temp->suiv;
    }
    return cmpt;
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
/*
bool verif_limite_file(piste *liste){
    int limite = 0;
    limite = compte_taille_piste(liste);
    if(limite <= liste->limite){
        return true;
    }
    else{
        return false;
    }
}*/

piste* piste_plus_occupée(piste* tab[3]){
    int plus_petit=compte_taille(tab[0]);
    int indice=0;
    for(int i=0; i!=3; i++){
        if(plus_petit>compte_taille(tab[i])){
            plus_petit=compte_taille(tab[i]);
            indice=i;
        }
    }
    return tab[indice];
}