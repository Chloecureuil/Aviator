#include "../include/listes.h"
#include "../include/verifs.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>

Liste_Avion creer_liste_avion(){
    return (Liste_Avion) {0};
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

piste* aiguillage(Liste_Avion avion, piste* tab[3]){ // part du principe qu'il y a au mmoins 1 piste.
    printf("test");
    if (avion.premier == NULL) {
        return NULL;
    }
    if(avion.premier->cat_avion==AFFAIRE){
        int plus_petit=compte_taille(tab[0]->liste_piste);
        int indice_bonne_piste=0;
        for(int i=0; i!=3;i++){
            if(compte_taille(tab[i]->liste_piste)<plus_petit){//si plus_petit plus grand que le nbr d'avion ds la piste actuel, plus petit prend le nbr d'avion de la piste
                plus_petit=compte_taille(tab[i]->liste_piste);
                indice_bonne_piste=i;
            }
        }
        return tab[indice_bonne_piste];
    }
    else if(avion.premier->cat_avion==LEGER){
        int indice_moins_occup=0;
        int plus_petit=0;
        bool trouv=false;
        for(int i=0; i!=3; i++){
            if(tab[i]->cat_piste== MOYEN || tab[i]->cat_piste==PETIT){
                plus_petit=compte_taille(tab[i]->liste_piste);
                indice_moins_occup=i;
                trouv=true;
            }
        }
        for(int i=0; i!=3;i++){
            if(compte_taille(tab[i]->liste_piste)<plus_petit && (tab[i]->cat_piste== MOYEN || tab[i]->cat_piste==PETIT)){
                plus_petit=compte_taille(tab[i]->liste_piste);
                indice_moins_occup=i;
            }
        }
        if(trouv==false){
            printf("erreur renvoie null leger");
            return NULL;
        }
        return tab[indice_moins_occup];
    }else{ // avion de ligne donc
        int indice=0;
        bool trouv=false;
        for (int i=0; i!=3; i++){
            if(tab[i]->cat_piste==GRAND){
                trouv=true;
                return tab[i];
            }
        }
        if(trouv==false){
            printf("erreur renvoie nullligne");
            return NULL;
        }
    }
    return NULL;
}
