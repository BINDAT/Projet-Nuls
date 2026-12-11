#include <stdio.h> // pour printf, fgets, putchar

int main()
{
    char input[448]; // pour stocker la chaîne de caractères saisie par l'utilisateur
    int ch; // pour stocker le caractère converti en minuscule
    int x = 0; // pour l'index de la chaîne de caractères

    printf("Saisissez du texte : "); // pour demander à l'utilisateur de saisir une chaîne de caractères en majuscules
    fgets(input,447, stdin); // pour lire la chaîne de caractères saisie par l'utilisateur
    while(input[x] != '\n')
    {
        if(input[x] >= 'a' && input[x] <='z')
        {
            while(input[x] != '\n' && input[x] != '\0')
            {
                ch = input[x] | 32;
                putchar(ch);
                x++;
            }
            
        }
        else if(input[x] >= 'A' && input[x] <= 'Z')
        {
            x++;
        }
     ;   
    }
}    
    /*
    if(input[x] >= 'a' && input[x] <= 'z') // pour vérifier si le premier caractère est une lettre minuscule
    {
        while(input[x] != '\n' && input[x] != '\0') // pour parcourir la chaîne de caractères jusqu'au retour à la ligne ou à la fin de la chaîne
        {
            ch = input[x] | 32; // pour convertir les caractères minuscules en majuscules en utilisant un masque binaire
            putchar(ch);
            x++; // pour passer au caractère suivant
        }
        putchar('\n'); // pour le retour à la ligne
        
    }
    else if(input[x] >= 'A' && input[x] <= 'Z') // pour vérifier si le premier caractère est une lettre majuscule
    {
        putchar('\n'); // pour le retour à la ligne
        while (input[x] !='\n' && input[x] !='0')
        {
            ch = input[x] & 223; // pour convertir les caractères majuscules en minuscules en utilisant un masque binaire
            putchar(ch);
            x++; // pour passer au caractère suivant
        }
        putchar('\n'); // pour le retour à la ligne
    }
    else
    {
        while(input[x] != '\n' && input[x] != '\0')
        {
            putchar(input[x]); // pour afficher le caractère non alphabétique
            x++; // pour passer au caractère suivant
        }
    }
    return(0); // pour indiquer que tout s'est bien passé
}
*/