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

int sauvegarde_fichier_piste(avion* liste, char nom_fichier){

}

//piste chargement_fichier_piste(piste piste_a_remplir, char nom_fichier){
piste* chargement_fichier_piste(piste* piste_a_remplir){
    FILE* fichier=fopen("./txt/pistes.txt", "r");
    if (fichier!=NULL){
        int categorie;
        while(fgetc(fichier)!=EOF){
            fseek(fichier,-1,SEEK_CUR);
            if(fgetc(fichier)==80){
                fseek(fichier,-1,SEEK_CUR);
                fscanf(fichier,"Piste: id: %d , longueur: %f , limite: %d, categorie: %d \n", &piste_a_remplir->id, &piste_a_remplir->longueur, &piste_a_remplir->limite, &categorie);
                piste_a_remplir->cat_piste=(Categorie_piste)categorie;
            }
        }  
    }
    fclose(fichier);
    return piste_a_remplir;
}