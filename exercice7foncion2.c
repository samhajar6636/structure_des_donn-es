/**
 * Détermine si le message contenu dans la file est un palindrome.
 * Retourne 1 si vrai, 0 si faux.
 */
int EstPalindrome(File *fileOrigine) {
    Pile p = {NULL};
    File fCopie = {NULL, NULL};
    
    // Étape 1 : On vide la file d'origine pour remplir simultanément 
    // une pile (qui inversera l'ordre) et une file de copie (qui gardera l'ordre).
    while (fileOrigine->avant != NULL) {
        char c = defiler(fileOrigine);
        push(&p, c);
        enfiler(&fCopie, c);
    }

    int palindrome = 1; // On suppose que c'est un palindrome par défaut

    // Étape 2 : On compare les éléments face à face
    while (fCopie.avant != NULL) {
        char depuisFile = defiler(&fCopie);  // Lecture de gauche à droite
        char depuisPile = pop(&p);           // Lecture de droite à gauche
        
        if (depuisFile != depuisPile) {
            palindrome = 0; // Une différence trouvée -> ce n'est pas un palindrome
        }
    }

    // Optionnel : Nettoyage de la pile en cas d'arrêt précoce (déjà vide ici)
    return palindrome;
}