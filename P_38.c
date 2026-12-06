// Given the number of rows and columns, print the corresponding swastika pattern using loops. 
// Note: The number of rows and columns should be the same and an odd number. This will generate a 
// perfect swastika pattern.

#include<stdio.h>
void main()
{
    int row;

    printf("Enter a number of row (must be an odd number): ");
    scanf("%d",&row);

    int col;

    printf("Enter a number of column (must be an odd number): ");
    scanf("%d",&col);

    for(int i = 0 ; i < row ; i++)
    {
        for(int j = 0 ; j < col ; j++)
        {
            if(i == row/2 || j == col/2)
            {
                printf("* ");
            }
            else if(i == 0 && j >= col/2)
            {
                printf("* ");
            }
            else if(i == row-1 && j <= col/2)
            {
                printf("* ");
            }
            else if(j == 0 && i <= row/2)
            {
                printf("* ");
            }
            else if(j == col-1 && i >= row/2)
            {
                printf("* ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}