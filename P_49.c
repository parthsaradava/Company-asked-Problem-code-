// Given a 2D square matrix, find the sum of elements in Principal and Secondary diagonals. For example, 
// consider the following 4 X 4 input matrix. 
//  Input: 4 
// 1 2 3 4 
// 4 3 2 1 
// 7 8 9 6 
// 6 5 4 3 
// Output: 
// Principal Diagonal: 16 
// Secondary Diagonal: 20 

#include<stdio.h>
void main()
{
    int n , m;

    printf("Enter Row: ");
    scanf("%d",&n);

    printf("Enter Col: ");
    scanf("%d",&m);

    int arr[n][m];

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < m ; j++)
        {
            printf("Enter Element: ");
            scanf("%d",&arr[i][j]);
        }
    }

    int sum_principal_diagonal = 0 , sum_principal_antidaigonal = 0;


    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < m ; j++)
        {
            if(i == j)
            {
                sum_principal_diagonal += arr[i][j];
            }
            else if(i + j == n - 1)
            {
                sum_principal_antidaigonal += arr[i][j];
            }
            else
            {
                sum_principal_diagonal += 0;
                sum_principal_antidaigonal += 0;
            }
        }
    }

    printf("SUM of Diagonal: %d\n",sum_principal_diagonal);
    printf("SUM of antidiagoanl: %d\n",sum_principal_antidaigonal);
}