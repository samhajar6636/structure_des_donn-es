#include <stdio.h>
#include <stdlib.h>

// Définition de la structure de la liste
typedef struct Element {
    int valeur;
    struct Element *suivant;
} Element;

/**
 * Détruit une liste chaînée en libérant la mémoire de chaque nœud.
 * On utilise un pointeur de pointeur (Element **) pour pouvoir 
 * mettre la tête de la liste à NULL directement dans la fonction.
 */
void detruireListe(Element **pointTete) {
    Element *actuel = *pointTete;
    Element *suivant = NULL;

    while (actuel != NULL) {
        suivant = actuel->suivant; // 1. Sauvegarde de l'adresse du nœud suivant
        free(actuel);              // 2. Libération du nœud courant
        actuel = suivant;          // 3. Passage au nœud suivant
    }

    *pointTete = NULL; // 4. Sécurité : la liste est maintenant vide
}

// Fonction utilitaire pour insérer des éléments au début
Element* insererDebut(Element *liste, int val) {
    Element *nouveau = malloc(sizeof(Element));
    if (nouveau != NULL) {
        nouveau->valeur = val;
        nouveau->suivant = liste;
    }
    return nouveau;
}

int main() {
    Element *maListe = NULL;

    // Création d'une liste de test : [30 -> 20 -> 10 -> NULL]
    maListe = insererDebut(maListe, 10);
    maListe = insererDebut(maListe, 20);
    maListe = insererDebut(maListe, 30);

    printf("Liste creee avec succes.\n");

    // Destruction de la liste
    detruireListe(&maListe);

    // Vérification de la destruction
    if (maListe == NULL) {
        printf("La liste a ete detruite avec succes et son pointeur est a NULL.\n");
    }

    return 0;
}