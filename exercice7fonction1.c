/**
 * Lit un message tapé par l'utilisateur et le stocke dans une file.
 */
void EcrireMessage(File *f) {
    char message[256];
    printf("Entrez votre message : ");
    
    // Lecture de la ligne saisie sécurisée
    if (fgets(message, sizeof(message), stdin) != NULL) {
        // Enfiler chaque caractère (sauf le retour à la ligne '\n')
        for (int i = 0; message[i] != '\0' && message[i] != '\n'; i++) {
            enfiler(f, message[i]);
        }
    }
}