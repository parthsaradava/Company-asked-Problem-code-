// Write a program to sort the numbers in a string expression where numbers are separated by the '+' sign.
// The program should rearrange the numbers in nondecreasing order while keeping them separated by
// '+'.
//  Input: 1+1+3+1+3
// Output: 1+1+1+3+3

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter String: ");
    scanf("%s", str);

    int len = strlen(str);

    for (int i = 0; i < len - 2; i += 2)
    {
        for (int j = 0; j < len - 2 - i; j += 2)
        {
            if (str[j] > str[j + 2])
            {
                char temp = str[j];
                str[j] = str[j + 2];
                str[j + 2] = temp;
            }
        }
    }

    printf("Sorted String: %s", str);

    return 0;
}
