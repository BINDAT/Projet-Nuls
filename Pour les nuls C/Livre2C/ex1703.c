#include <stdio.h>
#define SET 32

char *binbin(int n);

int main()
{
    int bor,resultat; // pour faire un OU binaire entre bor et SET

    printf("Indiquez une valeur entre 0 et 255: ");
    scanf("%d", &bor); // on lit la valeur de bor
    resultat = bor | SET; // on fait un OU binaire entre bor et SET

    printf("\t%s\t%d\n", binbin(bor), bor); // on affiche la valeur de bor en binaire et en décimal
    printf("|\t%s\t%d\n", binbin(SET), SET); // on affiche la valeur de SET en binaire et en décimal
    printf("=\t%s\t%d\n", binbin(resultat), resultat); // on affiche le résultat du OU binaire en binaire et en décimal
    return(0);
}

char *binbin(int n)
{
    static char bin[9]; // on déclare un tableau de caractères statique pour stocker la représentation binaire
    int x; // on déclare une variable pour l'itération

    for(x=0; x<8; x++)
    {
        bin[x] = n & 0x80 ? '1' : '0'; // on teste le bit de poids fort
        n <<= 1; // on décale n d'un bit vers la gauche
    }
    bin[x] = '\0'; // on termine la chaîne de caractères
    return(bin); // on retourne la chaîne de caractères
}