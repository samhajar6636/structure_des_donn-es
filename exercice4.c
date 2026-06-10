#include <stdio.h>
#include <stdlib.h>

// Définition de la structure de la liste
typedef struct Element {
    int valeur;
    struct Element *suivant;
} Element;

// Fonction utilitaire pour ajouter un élément à la fin de la liste C
// On passe un pointeur de pointeur pour 'dernier' afin de mettre à jour la fin de la liste directement
void ajouterFin(Element **tete, Element **dernier, int val) {
    Element *nouveau = malloc(sizeof(Element));
    if (nouveau == NULL) {
        fprintf(stderr, "Erreur d'allocation\n");
        exit(EXIT_FAILURE);
    }
    nouveau->valeur = val;
    nouveau->suivant = NULL;

    if (*tete == NULL) {
        *tete = nouveau;      // Premier élément de la liste
    } else {
        (*dernier)->suivant = nouveau; // Connexion après le dernier élément actuel
    }
    *dernier = nouveau;       // Le nouveau devient le dernier élément
}

/**
 * Fusionne deux listes A et B par alternance dans une nouvelle liste C.
 */
Element* fusionnerListes(Element *listeA, Element *listeB) {
    Element *listeC = NULL;
    Element *dernierC = NULL;
    
    Element *actuelA = listeA;
    Element *actuelB = listeB;

    // Étape 1 : Alternance tant qu'il reste des éléments dans les DEUX listes
    while (actuelA != NULL && actuelB != NULL) {
        ajouterFin(&listeC, &dernierC, actuelA->valeur);
        ajouterFin(&listeC, &dernierC, actuelB->valeur);
        
        actuelA = actuelA->suivant;
        actuelB = actuelB->suivant;
    }

    // Étape 2 : Si la liste A était plus longue (m > n), on copie le reste de A
    while (actuelA != NULL) {
        ajouterFin(&listeC, &dernierC, actuelA->valeur);
        actuelA = actuelA->suivant;
    }

    // Étape 3 : Si la liste B était plus longue (m < n), on copie le reste de B
    while (actuelB != NULL) {
        ajouterFin(&listeC, &dernierC, actuelB->valeur);
        actuelB = actuelB->suivant;
    }

    return listeC;
}

// Fonctions utilitaires simples pour tester
Element* insererDebut(Element *liste, int val) {
    Element *nouveau = malloc(sizeof(Element));
    nouveau->valeur = val;
    nouveau->suivant = liste;
    return nouveau;
}

void afficherListe(Element *liste) {
    while (liste != NULL) {
        printf("%d -> ", liste->valeur);
        liste = liste->suivant;
    }
    printf("NULL\n");
}

int main() {
    Element *A = NULL;
    Element *B = NULL;

    // Création de la liste A : [1, 2, 3] (m = 3)
    A = insererDebut(A, 3);
    A = insererDebut(A, 2);
    A = insererDebut(A, 1);

    // Création de la liste B : [10, 20, 30, 40, 50] (n = 5)
    B = insererDebut(B, 50);
    B = insererDebut(B, 40);
    B = insererDebut(B, 30);
    B = insererDebut(B, 20);
    B = insererDebut(B, 10);

    printf("Liste A : "); afficherListe(A);
    printf("Liste B : "); afficherListe(B);

    // Fusion par alternance
    Element *C = fusionnerListes(A, B);
    printf("Liste C (Fusion) : "); afficherListe(C);

    // (Pensez à libérer la mémoire de A, B et C dans un vrai projet)
    return 0;
}