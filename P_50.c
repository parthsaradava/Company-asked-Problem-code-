// Given a string and write a C program to count the number of vowels and consonants in this string.
// Input: str = "geeks for geeks"
// Output:
// Vowels: 5
// Consonants: 8

#include <stdio.h>
#include <string.h>
void main()
{
    int vowels = 0, consonants = 0;

    char str[100];

    printf("Enter String: ");
    gets(str);

    int len = strlen(str);

    for (int i = 0; i < len; i++)
    {
        if (str[i] == 'A' || str[i] == 'E' || str[i] == 'O' || str[i] == 'U' || str[i] == 'I' || str[i] == 'a' || str[i] == 'e' || str[i] == 'o' || str[i] == 'u' || str[i] == 'i')
        {
            vowels++;
        }
        else if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
        {
            consonants++;
        }
        else
        {
            vowels += 0;
            consonants += 0;
        }
    }

    printf("Vowela : %d\n", vowels);
    printf("Consonante: %d\n", consonants);
}