// Write a program to find the row index (0-based) that contains the maximum number of 1s in a row-wise
// sorted binary matrix.

// Each row of the matrix is sorted in non-decreasing order (all 0s appear before 1s).
// If two or more rows contain the same maximum number of 1s, return the smallest row index.
//  Input: Matrix = [ [0, 0, 1, 1], [0, 1, 1, 1], [0, 0, 0, 1] ]
// Output: 1

// Input: Matrix = [ [0, 0], [1, 1] ]
// Output: 1

// Input: Matrix = [ [1, 1, 1], [0, 0, 1], [0, 0, 0] ]
// Output: 0

#include <stdio.h>
void main()
{
    int n, m;
    int count , countPrev = 0 , row_idx = -1;

    printf("Enter Row: ");
    scanf("%d", &n);

    printf("Enter Col: ");
    scanf("%d", &m);

    int arr[n][m];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("Enter Elements: ");
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < n; i++)
    {
        count = 0;
        for (int j = 0; j < m; j++)
        {
            if(arr[i][j] == 1)
            {
                count++;
            }
        }
        if(count > countPrev)
        {
            countPrev = count;
            row_idx = i;
        }
    }

    if(row_idx == -1)
    {
        printf("No one found in array!!!");
        return;
    }

    printf("Row : %d",row_idx);
}