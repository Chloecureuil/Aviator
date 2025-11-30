#include "../include/fichiers.h"

int sauvegarde_fichier_avion(avion* liste,char nom_fichier){
    
}

Liste_Avion chargement_fichier_avion(FILE* fichier){ //problème ici
    Liste_Avion nv_liste=creer_liste_avion();
    int etat;
    int categorie;
    while(fgetc(fichier)>0){
        fseek(fichier,-1,SEEK_CUR);
        if(fgetc(fichier)!=80){
            fseek(fichier,-1,SEEK_CUR);
            avion* nv_avion=malloc(sizeof(avion));
            fscanf(fichier,"Nom: %s , id: %d categorie: %d etat:%d passagers:%d ;\n",nv_avion->nom, &nv_avion->id, &categorie, &etat, &nv_avion->nb_passagers);
            nv_avion->prec=NULL;
            nv_avion->suiv=NULL;
            nv_avion->cat_avion=(Categorie_avion)categorie;
            nv_avion->etat=(Etat)etat;
            nv_liste=ajout_fin(nv_liste,nv_avion);
            printf("%s: id: %d categorie: %d etat:%d passagers:%d ;\n",nv_avion->nom, nv_avion->id, nv_avion->cat_avion, nv_avion->etat, nv_avion->nb_passagers);
        }
        else{
            return nv_liste;
        }
    }
    return nv_liste;
}

int sauvegarde_fichier_piste(piste* tab_piste[3]){
    FILE* fichier=fopen("./txt/pistes.txt", "w");
    if (fichier!=NULL){
        for(int i=0; i!=3; i++){
            int categ=(int)tab_piste[i]->cat_piste;
            if(fprintf(fichier,"Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", tab_piste[i]->id, tab_piste[i]->longueur, tab_piste[i]->limite, categ, tab_piste[i]->est_occupee)>0){
                //fonction pour ecrire les avions
            }
            else{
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
        int occup;
        while(fgetc(fichier)>0){
            fseek(fichier,-1,SEEK_CUR);
            if(fgetc(fichier)==80){
                fseek(fichier,-1,SEEK_CUR);
                fscanf(fichier,"Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", &tab_piste[i]->id, &tab_piste[i]->longueur, &tab_piste[i]->limite, &categorie, &occup);
                tab_piste[i]->cat_piste=categorie;
                tab_piste[i]->est_occupee=(bool)occup;
                tab_piste[i]->liste_piste=creer_liste_avion();
                tab_piste[i]->liste_piste=chargement_fichier_avion(fichier);
                i++;
                printf("\n");
                //debug_afficher_liste_avion(tab_piste[i]->liste_piste);
            }
        }  
    }
    fclose(fichier);
}