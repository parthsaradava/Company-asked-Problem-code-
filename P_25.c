// Find Two Elements with Given Sum 
 
// Given an array of numbers and a target value, find two numbers in the array whose sum equals the 
// target. 
// • Return the indices (positions) of these two numbers. 
// • Indices start from 0. 
// • Assume there is exactly one solution. 
//  Input: arr = [2, 4, 10, 6, 7] 
//             target = 6 
// Output: [0, 1] 
 
// Input:  arr = [3, 5, 1, 7] 
//              target = 8 
// Output: [2, 3] 

#include<stdio.h>
void main()
{
    int n , target;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    for(int i = 0 ; i < n ; i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }

    printf("Enter Target: ");
    scanf("%d",&target);

    for(int i = 0 ; i < n - 1 ; i++)
    {
        for(int j = i+1 ; j < n ; j++)
        {
            if((arr[i] + arr[j]) == target)
            {
                printf("[%d %d] " , i , j);
            }
        }
    }
}