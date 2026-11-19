#include <stdio.h> // inclusion de la bibliothèque standard

int age; // déclaration de la variable globale
float toise; // déclaration de la variable globale

void moitier(void)
{
    float a,h;

    a=(float)age/2.0; // calcul de la moitié de l'âge par conversion en float par variable indirecte
    printf("La moitié de votre âge est %.1f.\n", a);
    h=toise/2.0; // calcul de la moitié de la taille par conversion en float par variable indirecte
    printf("La moitié de votre taille est %.1f.\n", h);
    
}

void doubler(void)
{
    age*=2; // calcul du double de l'âge par conversion en int par variable directe
    printf("Le double de votre age est %d", age);
    toise*=2.0; // calcul du double de la taille par conversion en float par variable directe
    printf("Le double de votre taille est %.1f.\n", toise);
    
}

int main()
{
    printf("Quel est votre âge? : ");
    scanf("%d",&age);
    printf("Et votre taille? : ");
    scanf("%f",&toise);
    printf("Vous avez %d ans et mesurez %.1f.\n", age, toise); // affichage des valeurs initiales
    moitier(); // appel de la fonction pour calculer la moitié de l'âge et de la taille
    doubler(); // appel de la fonction pour calculer le double de l'âge et de la taille
    printf("Vous n'avez pas %d ans et ne mesurez pas %.1f.\n", age, toise); // affichage des nouvelles valeurs
    return(0);
}