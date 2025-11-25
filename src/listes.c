#include "../include/listes.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>

Liste_Avion creer_liste_avion(){
    return (Liste_Avion) {0};
}

Liste_Avion ajout_fin(Liste_Avion liste, avion* a){
    assert(a != NULL);
    if (liste.dernier != NULL) {
        liste.dernier->suiv = a;
    }
    liste.dernier = a;
    if (liste.premier == NULL) {
        liste.premier = a;
    }
    a->suiv = NULL;
    liste.nb_elements++;
    return liste;
}

Liste_Avion suprr_debut(Liste_Avion liste){
    if (liste.premier == NULL){
        return liste;
    }
    avion* tmp = liste.premier;
    liste.premier = liste.premier->suiv;
    if (liste.premier != NULL) {
        liste.premier->prec = NULL;
    } else {
        liste.dernier = NULL;
    }
    free(tmp);
    liste.nb_elements--;
    return liste;
}


// Liste_Avion changement_liste (Liste_Avion liste_depart, Liste_Avion liste_arrivee){

// }
