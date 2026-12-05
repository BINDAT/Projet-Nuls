#include <stdio.h>

char *binbin(int n); //Déclaration de la fonction binbin

int main()
{
    int input; //Déclaration de la variable input

    printf("Indiquez une valeur entre 0 et 65535 : ");
    scanf("%d", &input); //Lecture de la valeur saisie par l'utilisateur
    printf("%d vaut en binaire %s\n", input, binbin(input)); //Affichage de la valeur binaire correspondante
    return(0);
}

char *binbin(int n)
{
    static char bin[17]; //Déclaration d'un tableau de caractères statique pour stocker la représentation binaire
    int x; //Déclaration de la variable x pour l'itération
    for(x=0; x<16; x++)
    {
        bin[x] = n & 0x8000 ? '1' : '0'; // Vérification du bit le plus significatif et affectation de '1' ou '0' à bin[x]
        n <<= 1; // Décalage à gauche de n pour traiter le bit suivant
    }
    bin[x] = '\0'; // Ajout du caractère de fin de chaîne pour marquer la fin de la chaîne binaire
    return(bin); // Retourne le tableau de caractères contenant la représentation binaire
}