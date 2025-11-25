#include "../include/fichiers.h"

int sauvegarde_fichier_avion(avion* liste,char nom_fichier){
    
}

/*avion* chargement_fichier_avion(FILE* fichier){
    avion* new_avion= malloc(sizeof(avion));
    int categorie;
    int etat;
    while(fgetc(fichier)!=80){
        fseek(fichier,-1,SEEK_CUR);
        fscanf(fichier,"id: %d , categorie: %d, etat: %d , passagers: %d \n",&new_avion->id, &categorie, &etat, &new_avion->nb_passagers );
        new_avion->cat_avion=(Categorie_avion)categorie;
        new_avion->etat=(Etat)etat;
        new_avion->prec=NULL;
        new->avion->suiv=NULL;
        new_avion=ajout_fin(new_avion);
    }
    return new_avion;
}*/


// ATTENTION A MODIFIER POUR EST_OCCUPER ET POUR CHANGER LES PREMIER ET DERNIERS AVIONS (valable pour les deux fonctions btw)
int sauvegarde_fichier_piste(piste* tab_piste[3]){
    FILE* fichier=fopen("./txt/pistes.txt", "w");
    if (fichier!=NULL){
        for(int i=0; i!=3; i++){
            int categ=(int)tab_piste[i]->cat_piste;
            if(fprintf(fichier,"Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab_piste[i]->id, tab_piste[i]->longueur, tab_piste[i]->limite, categ, tab_piste[i]->est_occupee)>0){
                //fonction pour ecrire les avions
            }else{
                printf("erreur");
                return -1;
            }
        }
    }
    fclose(fichier);
    return 0;
}

void chargement_fichier_piste(piste* tab_piste[3]){
    FILE* fichier=fopen("./txt/pistes.txt", "r");
    if (fichier!=NULL){
        int categorie;
        int i=0;
        bool occup;
        while(fgetc(fichier)>0){
            fseek(fichier,-1,SEEK_CUR);
            if(fgetc(fichier)==80){
                fseek(fichier,-1,SEEK_CUR);
                fscanf(fichier,"Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", &tab_piste[i]->id, &tab_piste[i]->longueur, &tab_piste[i]->limite, &categorie, &occup);
                tab_piste[i]->cat_piste=(Categorie_piste)categorie;
                tab_piste[i]->est_occupee=occup;
                i++;
            }
        }  
    }
    fclose(fichier);
}