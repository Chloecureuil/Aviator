#include "../include/fichiers.h"

int sauvegarde_fichier_avion(Liste_Avion liste, FILE* fichier){
    avion* temp=liste.premier;
    Categorie_avion categ;
    while(temp!=NULL){
        categ=(int)temp->cat_avion;
        if(fprintf(fichier,"%s , id: %d categorie: %d etat:%d passagers:%d ;\n",temp->nom, temp->id, categ, temp->etat, temp->nb_passagers)<0){
            return -1;
        }
        temp=temp->suiv;
    }
    return 1;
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
            fscanf(fichier,"%s , id: %d categorie: %d etat:%d passagers:%d ;\n",nv_avion->nom, &nv_avion->id, &categorie, &etat, &nv_avion->nb_passagers);
            nv_avion->prec=NULL;
            nv_avion->suiv=NULL;
            nv_avion->cat_avion=(Categorie_avion)categorie;
            nv_avion->etat=(Etat)etat;
            nv_liste=ajout_fin(nv_liste,nv_avion);
            //printf("%s: id: %d categorie: %d etat:%d passagers:%d ;\n",nv_avion->nom, nv_avion->id, nv_avion->cat_avion, nv_avion->etat, nv_avion->nb_passagers);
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
                if(sauvegarde_fichier_avion(tab_piste[i]->liste_piste, fichier)==-1){
                    return -1;
                }
            }
            else{
                printf("erreur");
                fclose(fichier);
                return -1;
            }
        }
    }
    else{
        fclose(fichier);
        return -1;
    }
    return 1;
}

void chargement_fichier_piste(piste* tab_piste[3]){
    FILE* fichier=fopen("./txt/pistes.txt", "r");
    if (fichier!=NULL){
        int categorie;
        int i=0;
        int occup;
        while(fgetc(fichier)>0){
            fseek(fichier,-1,SEEK_CUR);
            for(int j=0; j!=3; j++){
            //if(fgetc(fichier)==80){
                fseek(fichier,-1,SEEK_CUR);
                fscanf(fichier,"Piste: id: %d , longueur: %f , limite: %d, categorie: %d, occuper:%d \n", &tab_piste[i]->id, &tab_piste[i]->longueur, &tab_piste[i]->limite, &categorie, &occup);
                tab_piste[i]->cat_piste=categorie;
                tab_piste[i]->est_occupee=(bool)occup;
                tab_piste[i]->liste_piste=creer_liste_avion();
                tab_piste[i]->liste_piste=chargement_fichier_avion(fichier);
                printf("i:%d\n", i);
                i++;
            }
        }  
    }
    fclose(fichier);
}

int sauvegarde_fichier_ciel(ciel* ciel_avions){
    FILE* fichier=fopen("./txt/ciel.txt", "w");
    if (fichier!=NULL){
        if (sauvegarde_fichier_avion(ciel_avions->liste_ciel, fichier)==-1){
            printf("erreur");
            return -1;
        }
        fclose(fichier);
        return 1;
    }
    else{
        fclose(fichier);
        return -1;
    }
}

void chargement_fichier_ciel(ciel* ciel_avions){
    FILE* fichier=fopen("./txt/ciel.txt", "r");
    if (fichier!=NULL){
        ciel_avions->liste_ciel=creer_liste_avion();
        ciel_avions->liste_ciel=chargement_fichier_avion(fichier);
    }
    fclose(fichier);
}

int sauvegarde_fichier_parking(parking* parking_avions){
    FILE* fichier=fopen("./txt/parking.txt", "w");
    if (fichier!=NULL){
        fprintf(fichier,"Limite : %d \n", parking_avions->limite);
        if (sauvegarde_fichier_avion(parking_avions->liste_parking, fichier)==-1){
            printf("erreur");
            return -1;
        }
        fclose(fichier);
        return 1;
    }
    else{
        fclose(fichier);
        return -1;
    }
}

void chargement_fichier_parking(parking* parking_avions){
    FILE* fichier=fopen("./txt/parking.txt", "r");
    if (fichier!=NULL){
        fscanf(fichier, "Limite : %d \n", &parking_avions->limite);
        parking_avions->liste_parking=creer_liste_avion();
        parking_avions->liste_parking=chargement_fichier_avion(fichier);
    }
    fclose(fichier);
}

int sauvegarde_fichier_id(int* id_compte){
    FILE* fichier=fopen("./txt/id_compte.txt", "w");
    if (fichier!=NULL){
        fprintf(fichier,"%d\n", *id_compte);
        fclose(fichier);
        return 1;
    }
    else{
        fclose(fichier);
        return -1;
    }
}

int chargement_fichier_id(int* id_compte){
    FILE* fichier=fopen("./txt/id_compte.txt", "r");
    if (fichier!=NULL){
        fscanf(fichier,"%d\n", id_compte);
        fclose(fichier);
        return 1;
    }
    else{
        fclose(fichier);
        *id_compte=0;
        return -1;
    }
}

int sauvegarde(piste* tab[3], parking* parking_av, ciel* ciel_av){
    if(sauvegarde_fichier_parking(parking_av)==-1 || sauvegarde_fichier_ciel(ciel_av)==-1 || sauvegarde_fichier_piste(tab)==-1){
        printf("erreur");
        return -1;
    }
    return 1;
}

void chargement(piste* tab[3], parking* parking_av, ciel* ciel_av){
    chargement_fichier_ciel(ciel_av);
    chargement_fichier_parking(parking_av);
    chargement_fichier_piste(tab);
}