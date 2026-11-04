#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct id
{
    char primo[20];
    char nomfam[20];
} personne;

typedef struct date
{
    int sjour;
    int smois;
    int sannee;
} calendrier;

struct humain
{
    personne    hnom;
    calendrier  hdatenaiss;
};

int main() // déclaration d'une variable de type struct humain qui contient un champ hnom et un champ hdatenaiss de type struct date
{
    struct humain president;
    strcpy(president.hnom.primo,"Washington");
    strcpy(president.hnom.nomfam,"George");
    president.hdatenaiss.sjour = 22;
    president.hdatenaiss.smois = 2;
    president.hdatenaiss.sannee = 1732;

    printf("Naissance de %s %s le %d/%d/%d\n", 
        president.hnom.primo, 
        president.hnom.nomfam, 
        president.hdatenaiss.sjour, 
        president.hdatenaiss.smois, 
        president.hdatenaiss.sannee);

    return(0);
}