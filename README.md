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