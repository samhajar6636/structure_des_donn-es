#include <stdio.h>
#include <stdlib.h>

typedef struct Element {
    int valeur;
    struct Element *suivant;
} Element;

/**
 * Recherche et supprime le premier nœud contenant la valeur minimale.
 * Retourne la nouvelle tête de la liste.
 */
Element* supprimerMin(Element *liste) {
    // Cas 1 : La liste est vide
    if (liste == NULL) {
        return NULL;
    }

    // Pointeurs pour parcourir la liste
    Element *actuel = liste;
    Element *precedent = NULL;

    // Pointeurs pour mémoriser le nœud minimal et son prédécesseur
    Element *minNoeud = liste;
    Element *minPrecedent = NULL;

    // Étape 1 : Parcourir la liste pour trouver la valeur minimale
    while (actuel->suivant != NULL) {
        precedent = actuel;
        actuel = actuel->suivant;

        if (actuel->valeur < minNoeud->valeur) {
            minNoeud = actuel;
            minPrecedent = precedent; // On retient le nœud juste avant le minimum
        }
    }

    // Étape 2 : Suppression du nœud minimal et reconnexion
    // Cas 2 : Le minimum est la tête de la liste
    if (minPrecedent == NULL) {
        liste = liste->suivant; // La nouvelle tête devient le deuxième élément
    } 
    // Cas 3 : Le minimum est au milieu ou à la fin
    else {
        minPrecedent->suivant = minNoeud->suivant; // On saute le nœud minimal
    }

    // Étape 3 : Libération de la mémoire du nœud supprimé
    free(minNoeud);

    return liste; // On retourne la liste modifiée
}