// Rotate an N×M Matrix by 90 Degrees Clockwise 
 
// Write a program to rotate a dynamic matrix of size N×M (not necessarily a square matrix) by 90 
// degrees clockwise. 
// Rotation Rules 
// • The number of rows and columns may be different. 
// • After rotation, the matrix size becomes M×N. 
// • Elements must be repositioned correctly to represent a 90° clockwise rotation. 
//  Input: 1 2 3 
//         4 5 6 
//         7 8 9 
// Output: 7 4 1 
//         8 5 2 
//         9 6 3 
// Input: 1 2 3 4 
//        5 6 7 8 
// Output: 5 1 
//         6 2 
//         7 3 
//         8 4


#include <stdio.h>

int main()
{
    int n, m;

    printf("Enter Row: ");
    scanf("%d", &n);

    printf("Enter Column: ");
    scanf("%d", &m);

    int arr[n][m];
    int final_array[m][n];

   
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            printf("Enter Element: ");
            scanf("%d", &arr[i][j]);
        }
    }

   
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            final_array[j][n-1-i] = arr[i][j];
        }
    }

    // Print rotated matrix
    printf("\nRotated Matrix:\n");

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("%d ", final_array[i][j]);
        }
        printf("\n");
    }

    return 0;
}
