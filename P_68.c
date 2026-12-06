// Write a program to find the total number of contiguous subarrays in a given integer array whose sum is 
// equal to k. 
// A subarray is a contiguous sequence of elements within an array. 
//  Input: Array = [1, 1, 1] 
//             k = 2 
// Output: 2 
 
// Input: Array = [1, 2, 3] 
//             k = 3 
// Output: 2 
 
// Input: Array = [1, -1, 0] 
//             k = 0 
// Output: 3 
 
// Input: Array = [3, 4, 7, 2, -3, 1, 4, 2] 
//             k = 7 
 
// Output: 4 


#include<stdio.h>
void main()
{
    int n , k , count = 0;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter Elements: ");
    
    for(int i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter a Sum to find in array: ");
    scanf("%d",&k);

    int sum;

    for(int i = 0 ; i < n ; i++)
    {
        sum = 0;
        for(int j = i ; j < n ; j++)
        {
            sum += arr[j];

            if(sum == k)
            {
                count++;
            }
        }
    }

    printf("Total Subarray: %d",count);

    
}