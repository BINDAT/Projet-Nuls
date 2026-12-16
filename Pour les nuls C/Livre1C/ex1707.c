#include <stdio.h> // pour printf, fgets, putchar

int main()
{
    char input[448]; // pour stocker la chaîne de caractères saisie par l'utilisateur
    int ch; // pour stocker le caractère converti en minuscule
    int x = 0; // pour l'index de la chaîne de caractères
    printf("Saisissez du texte\nles nombres et caractères spéciaux et ponctuation ne sont pas pris en compte : "); // pour demander à l'utilisateur de saisir une chaîne de caractères en majuscules
    fgets(input,447, stdin); // pour lire la chaîne de caractères saisie par l'utilisateur
    printf("\nVous avez saisi : %s\n", input); // pour afficher la chaîne de caractères saisie par l'utilisateur

    if (input[x] >= 'a' && input[x] <= 'z')
    {
        x=0;
        while (input[x] != '\0' && input[x] != '\n')
        {
            ch = input[x];
            if (input[x] >= 'a' && input[x] <= 'z')
            {
                input[x] = input[x] & 223;
                putchar(input[x]);
            }
            else if (input[x] >= 'A' && input[x] <= 'Z')
            {;
                putchar(input[x]);
            }
            else
            {
                putchar(input[x]);
            }
            x++;
        }
    
    }
    else if (input[x] >= 'A' && input[x] <= 'Z')
    {
        x=0;
        while (input[x] != '\0' && input[x] != '\n')
        {
            ch = input[x];
            if (input[x] >= 'A' && input[x] <= 'Z')
            {
                input[x] = input[x] | 32;
                putchar(input[x]);
            }
            else if (input[x] >= 'a' && input[x] <= 'z')
            {
                putchar(input[x]);
            }
            else
            {
                putchar(input[x]);
            }
            x++;
        }
    }
    else
    {
        x=0;
        while(input[x] != '\n' && input[x] != '\0')
        {
            ch = input[x];
            if (input[x] >= 'a' && input[x] <= 'z')
            {
                input[x] = input[x] & 223;
                putchar(input[x]);
            }
            else if (input[x] >= 'A' && input[x] <= 'Z')
            {
                input[x] = input[x] | 32;
                putchar(input[x]);           
            }
            else
            {
                putchar(input[x]);
            }
            x++;
        }
        putchar('\n');
    }
    return(0);
}