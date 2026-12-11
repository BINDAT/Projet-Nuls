#include <stdio.h> // pour printf, fgets, putchar

int main()
{
    char input[448]; // pour stocker la chaîne de caractères saisie par l'utilisateur
    int ch; // pour stocker le caractère converti en minuscule
    int x = 0; // pour l'index de la chaîne de caractères

    printf("Saisissez du texte : "); // pour demander à l'utilisateur de saisir une chaîne de caractères en majuscules
    fgets(input,447, stdin); // pour lire la chaîne de caractères saisie par l'utilisateur
    while(input[x] != '\n') // pour parcourir la chaîne de caractères jusqu'au retour à la ligne
    {
        ch = input[x] & 223; // pour convertir les caractères minuscules en majuscules en utilisant un masque binaire
        putchar(ch); // pour afficher le caractère en majuscule
        x++; // pour passer au caractère suivant
    }
    putchar('\n'); // pour le retour à la ligne

    return(0); // pour indiquer que tout s'est bien passé
}