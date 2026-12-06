// Write a program to print Pascal triangle. 
//  Input : N = 5 
// Output:  
//     1  
//    1 1  
//   1 2 1  
//  1 3 3 1  
// 1 4 6 4 1

#include<stdio.h>
void main()
{
    int n;

    printf("Enter a number of row: ");
    scanf("%d",&n);

    for(int i = 0 ; i < n ; i++)
    {
        int num = 1;
        for(int j = 0 ; j < n-i-1 ; j++)
        {
            printf(" ");
        }
        for(int j = 0 ; j <= i ; j++)
        {
            printf("%d ",num);
            num = num * (i - j) / (j + 1);
        }
        printf("\n");
    }
}