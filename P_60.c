// Write a program to find the maximum product of a contiguous subarray in a given integer array. 
// The array may contain positive numbers, negative numbers, and zeros. The subarray must contain at 
// least one element. 
//  Input: Array = [2, 3, -2, 4] 
// Output: 6 
 
// Input: Array = [-2, 0, -1] 
// Output: 0 
 
// Input: Array = [-2, 3, -4] 
// Output: 24 

#include<stdio.h>
#include<stdlib.h>
void main()
{
    int n;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter Element: ");
    for(int i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }

    int multi = -1;
    for(int i = 0 ; i < n ; i++)
    {
        int tempmulti = 1;
        for(int j = i ; j < n ; j++)
        {
            tempmulti = tempmulti * arr[j];

            if(multi < tempmulti)
            {
                multi = tempmulti;
            }
        }
    }

    printf("Multiplication : %d",multi);
}