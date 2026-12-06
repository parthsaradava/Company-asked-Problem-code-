// Butterfly Pattern

// The butterfly pattern is a symmetric star (*) pattern that looks like the shape of a butterfly.
// It is usually printed using two mirrored triangles.

#include <stdio.h>
void main()
{
    int n;

    printf("Enter Row: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }

        for (int k = 1; k <= 2 * (n - i) - 1; k++)
        {
            printf(" ");
        }

        if (i == n)
        {
            for (int j = 1; j < i; j++)
            {
                printf("*");
            }
        }
        else
        {
            for(int j = 1 ; j <= i ; j++)
            {
                printf("*");
            }
        }
        printf("\n");
    }

    for (int i = n-1; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        for (int k = 1; k <= 2 * (n - i) - 1; k++)
        {
            printf(" ");
        }
        for(int j = 1 ; j <= i ; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}