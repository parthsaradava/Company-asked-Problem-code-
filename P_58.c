// Write a program to accept a number between 1 and 9999 and display its equivalent in words. 
// The program should convert the given number into its English word representation. 
//  Input: 512 
// Output: Five Hundred Twelve


#include <stdio.h>

int main()
{
    int n;
    int ones, tens, hundreds, thousands;

    char *unit[] = {
        "", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine"
    };

    char *teen[] = {
        "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"
    };

    char *ty[] = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    printf("Enter a number (1-9999): ");
    scanf("%d", &n);

    if (n < 1 || n > 9999)
    {
        printf("Invalid Number");
        return 0;
    }

    thousands = n / 1000;
    hundreds = (n / 100) % 10;
    tens = (n / 10) % 10;
    ones = n % 10;

    if (thousands > 0)
        printf("%s Thousand ", unit[thousands]);

    if (hundreds > 0)
        printf("%s Hundred ", unit[hundreds]);

    if (tens == 1)
        printf("%s", teen[ones]);
    else
    {
        if (tens > 1)
            printf("%s ", ty[tens]);

        if (ones > 0)
            printf("%s", unit[ones]);
    }

    return 0;
}
