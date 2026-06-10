#include <stdio.h>
#include <stdlib.h>

// Définition de la structure d'un nœud de la pile
typedef struct Noeud {
    int valeur;
    struct Noeud *suivant;
} Noeud;

// Définition de la structure de contrôle de la Pile
typedef struct Pile {
    Noeud *sommet;
} Pile;

// Fonction pour initialiser une pile vide
Pile* initialiserPile() {
    Pile *p = malloc(sizeof(Pile));
    if (p != NULL) {
        p->sommet = NULL;
    }
    return p;
}

// Fonction pour vérifier si la pile est vide (1 si vide, 0 sinon)
int estVide(Pile *p) {
    return (p == NULL || p->sommet == NULL);
}

/**
 * Empiler (push) : Ajoute un élément au sommet de la pile
 */
void push(Pile *p, int val) {
    Noeud *nouveau = malloc(sizeof(Noeud));
    if (nouveau == NULL) {
        fprintf(stderr, "Erreur d'allocation mémoire\n");
        exit(EXIT_FAILURE);
    }
    nouveau->valeur = val;
    nouveau->suivant = p->sommet; // Le nouveau nœud pointe vers l'ancien sommet
    p->sommet = nouveau;          // Le nouveau nœud devient le sommet
}

/**
 * Dépiler (pop) : Retire et renvoie la valeur au sommet de la pile
 */
int pop(Pile *p) {
    if (estVide(p)) {
        fprintf(stderr, "Erreur : La pile est vide\n");
        exit(EXIT_FAILURE);
    }
    Noeud *temp = p->sommet;      // Sauvegarde du sommet actuel
    int val = temp->valeur;       // Récupération de la valeur
    p->sommet = temp->suivant;    // Le sommet devient l'élément suivant
    free(temp);                   // Libération de la mémoire de l'ancien nœud
    return val;
}