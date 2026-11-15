#include <stdio.h>
#include <string.h>

typedef struct id
{
    char primo[20];
    char nomfam[20];
} personne; // déclaration d'une structure personne qui contient un champ primo et un champ nomfam

typedef struct date
{
    int sjour;
    int smois;
    int sannee;
} calendrier; // déclaration d'une structure calendrier qui contient un champ sjour, un champ smois et un champ sannee

struct humain
{
    personne    hnom; // déclaration d'une variable de type struct id qui contient un champ primo et un champ nomfam
    calendrier  hdatenaiss; // déclaration d'une variable de type struct date qui contient un champ sjour, un champ smois et un champ sannee
};

int main() // déclaration d'une variable de type struct humain qui contient un champ hnom et un champ hdatenaiss de type struct date
{
    struct humain president;
    strcpy(president.hnom.primo,"Washington"); // initialisation du nom et prénom du président
    strcpy(president.hnom.nomfam,"George"); // initialisation du nom et prénom du président
    president.hdatenaiss.sjour = 22; // initialisation de la date de naissance du président
    president.hdatenaiss.smois = 2; // initialisation de la date de naissance du président
    president.hdatenaiss.sannee = 1732; // initialisation de la date de naissance du président

    printf("Naissance de %s %s le %d/%d/%d\n", 
        president.hnom.primo, 
        president.hnom.nomfam, 
        president.hdatenaiss.sjour, 
        president.hdatenaiss.smois, 
        president.hdatenaiss.sannee); // affichage de la date de naissance du président et de son nom et prénom

    return(0); // fin du programme
}