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
avion* ajout_fin(avion* liste);
piste creer_piste();
parking creer_parking();
ciel creer_ciel();
int compte_taille_liste(avion* liste);
```

## AFFICHAGE

Parfait, tu veux donc une **console automatisée** qui affiche en temps réel la situation de l’aéroport :  
- Les files d’avions sur les pistes, prêts à décoller  
- La liste des avions stationnés au parking  
- La liste des avions actuellement en vol  

Voici une **maquette ASCII** qui illustre ce type d’affichage dynamique :

---

## 🖥️ Exemple d’affichage automatisé

```
===========================================================
        AÉROPORT INTERNATIONAL DE TOULON - MONITORING
===========================================================
Date: 24/11/2025   Heure: 11:42
-----------------------------------------------------------
✈️ FILE DÉCOLLAGE (Pistes actives)
[Piste 1] -> AF123 (Air France - Paris CDG) - Alignement
[Piste 2] -> EZ456 (EasyJet - Londres LHR) - Attente
[Piste 3] -> LH789 (Lufthansa - Munich) - Autorisation imminente

-----------------------------------------------------------
🅿️ AVIONS AU PARKING
[Gate A1] -> DL321 (Delta - New York JFK)
[Gate B2] -> IB654 (Iberia - Madrid)
[Gate C3] -> KL987 (KLM - Amsterdam)
[Gate D4] -> QR555 (Qatar Airways - Doha)

-----------------------------------------------------------
🌍 AVIONS EN VOL
AF222 (Air France - Rome) - Altitude: 32,000 ft - ETA: 12:15
BA777 (British Airways - Londres) - Altitude: 28,500 ft - ETA: 12:40
EK202 (Emirates - Dubaï) - Altitude: 35,000 ft - ETA: 15:00

-----------------------------------------------------------
SYSTÈME AUTOMATISÉ : Mise à jour toutes les 30 secondes
===========================================================
```

---

## ⚙️ Fonctionnalités possibles
- **Mise à jour automatique** : rafraîchissement périodique (ex. toutes les 30 secondes).  
- **Couleurs ANSI** :  
  - Vert ✅ = avion à l’heure  
  - Jaune ⚠️ = en attente ou retard  
  - Rouge ❌ = incident ou annulation  
- **Filtres dynamiques** : afficher uniquement les vols d’une compagnie, d’une destination, ou d’un statut.  
- **Vue synthétique** : nombre total d’avions en vol, en attente, au parking.  

---

👉 On pourrait même imaginer une **mini-visualisation ASCII des pistes**, avec des avions représentés par des icônes `✈️` qui avancent vers la ligne de décollage.  

Veux-tu que je te propose une **simulation graphique ASCII des pistes avec les avions en file**, comme si on voyait le trafic en direct sur un radar simplifié?
