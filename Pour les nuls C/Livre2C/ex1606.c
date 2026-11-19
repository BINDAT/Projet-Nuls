#include <stdio.h> // inclusion de la bibliothèque standard

void procedure(void); // déclaration de la fonction

int main() 
{
    puts("Premier appel");
    procedure(); // appel de la fonction
    puts("Deuxième appel");
    procedure();   // appel de la fonction
    return(0); // fin du programme
}

void procedure(void)
{
    static int a;

    printf("La valeur de la variable a est %d\n ",a);
    printf("Indiquez une autre valeur : ");
    scanf("%d", &a);
}
