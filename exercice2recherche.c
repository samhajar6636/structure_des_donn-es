#include <stdio.h>
#include <stdlib.h>

// On suppose que la structure Element est déjà définie comme suit :
typedef struct Element {
    int valeur;
    struct Element *suivant;
} Element;

/**
 * Recherche une valeur dans la liste chaînée.
 * Retourne 1 si la valeur existe, 0 sinon.
 */
int rechercherValeur(Element *liste, int valeurRecherchee) {
    Element *actuel = liste;

    // Parcours de la liste tant qu'on n'est pas à la fin
    while (actuel != NULL) {
        if (actuel->valeur == valeurRecherchee) {
            return 1; // Valeur trouvée !
        }
        actuel = actuel->suivant; // Passage de nœud en nœud
    }

    return 0; // Fin de la liste atteinte, valeur absente
}