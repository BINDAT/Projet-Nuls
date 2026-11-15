#include <stdio.h>

void proc(void);

int main() 
{
    puts("Premier appel");
    procedure();
    puts("Deuxième appel");
    procedure();   
    return(0); // fin du programme
}

void procedure(void)
{
    int a;

    printf("La valeur de la variable a est %d\n ",a);
    printf("Indiquez une autre valeur : ");
    scanf("%d", &a);
}
