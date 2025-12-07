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


piste* piste_plus_occupée(piste* tab[3]){
    int plus_grand=compte_taille(tab[0]->liste_piste);
    int indice=0;
    for(int i=0; i!=3; i++){
        if(plus_grand<compte_taille(tab[i]->liste_piste)){
            plus_grand=compte_taille(tab[i]->liste_piste);
            indice=i;
        }
    }
    return tab[indice];
}
