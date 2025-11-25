# Aviator
Simulateur de gestion du traffic aérien

Code couleur :
```c
int main(void) {
    // Couleurs de texte (foreground)
    printf("\x1b[31mRouge\x1b[0m\n");
    printf("\x1b[32mVert\x1b[0m\n");
    printf("\x1b[33mJaune\x1b[0m\n");
    printf("\x1b[34mBleu\x1b[0m\n");
    printf("\x1b[35mMagenta\x1b[0m\n");
    printf("\x1b[36mCyan\x1b[0m\n");
    printf("\x1b[37mGris clair\x1b[0m\n");

    // Gras, souligné, arrière-plan
    printf("\x1b[1mGras\x1b[0m\n");
    printf("\x1b[4mSouligné\x1b[0m\n");
    printf("\x1b[41mFond rouge\x1b[0m\n");

    // Couleurs « bright »
    printf("\x1b[91mRouge vif\x1b[0m\n");

    // Réinitialisation
    printf("Texte normal à nouveau\n");
    return 0;
}
```

Prototypes :
```c
avion creer_avion(); //uiiiiiiiiiiiiiiiiiii
int sauvegarde_fichier_avion(avion* liste); //nionnnnnnnnnnn
avion* chargement_fichier_avion(avion* liste); //nionnnnnnnnnn
int sauvegarde_fichier_piste(avion* liste, char nom_fichier); //uiiiiiiiiiiiiiiiiiii
avion* chargement_fichier_piste(avion* liste, char nom_fichier); //uiiiiiiiiiiiiiiii
void affiche_liste_parking(parking park);
void affiche_liste_piste(piste pist);
void affiche_liste_ciel(ciel c);
avion* creer_liste_avion(); //uiiiiiiiiiiiiiiiiiiiii
avion* changement_liste (avion* liste_depart, avion* liste_arrivee); //nionnnnnnnnnn
avion* suprr_debut(avion* liste); // normalement comportement file
avion* ajout_fin(avion* liste); //nion
piste creer_piste(); //uiiiiiiiiiiii
parking creer_parking(); //uiiiiiiii
ciel creer_ciel(); //uiiiiiiiiiiiiii
int compte_taille_liste(avion* liste);//à verifier
```