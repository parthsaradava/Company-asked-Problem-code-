// Print a Pyramid Star Pattern 
 
// Write a program to print a pyramid pattern of stars (*) using a for loop. 
//  Input: 5 
// Output:      
//      *   
//     * *   
//    * * *   
//   * * * *   
//  * * * * * 

#include<stdio.h>
void main()
{
    int n;

    printf("Enter Row: ");
    scanf("%d",&n);

    for(int i = 1 ; i <= n ; i++)
    {
        for(int j = n - 1 ; j >= i ; j--)
        {
            printf(" ");
        }
        for(int k = 1 ; k <= i ; k++)
        {
            printf("* ");
        }
        printf("\n");
    }
}