#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Définition de la structure d'un élément de la liste
typedef struct Element {
    int valeur;
    struct Element *suivant;
} Element;

// Fonction pour insérer un élément au début de la liste
Element* insererDebut(Element *liste, int val) {
    Element *nouveau = malloc(sizeof(Element));
    if (nouveau == NULL) {
        fprintf(stderr, "Erreur d'allocation mémoire\n");
        exit(EXIT_FAILURE);
    }
    nouveau->valeur = val;
    nouveau->suivant = liste;
    return nouveau; // La nouvelle tête de liste
}

int main() {
    Element *maListe = NULL;
    
    // Initialisation du générateur de nombres aléatoires
    srand(time(NULL));

    // Construction de la liste avec 100 éléments
    for (int i = 0; i < 100; i++) {
        int nombreAleatoire = rand() % 100; // Intervalle [0 ; 99]
        maListe = insererDebut(maListe, nombreAleatoire);
    }

    // (Optionnel) Affichage pour vérification
    Element *actuel = maListe;
    int compteur = 0;
    while (actuel != NULL) {
        printf("%d -> ", actuel->valeur);
        actuel = actuel->suivant;
        compteur++;
    }
    printf("NULL\n");
    printf("Nombre total d'elements : %d\n", compteur);

    // Libération de la mémoire
    while (maListe != NULL) {
        Element *tmp = maListe;
        maListe = maListe->suivant;
        free(tmp);
    }

    return 0;
}