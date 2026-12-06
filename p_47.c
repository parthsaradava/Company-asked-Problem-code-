// Given an array arr[], the task is to find the subarray that has the maximum sum and return its sum. 
//  Input: arr[] = {2, 3, -8, 7, -1, 2, 3} 
// Output: 11 
// Explanation: The subarray {7, -1, 2, 3} has the largest sum 11.


#include<stdio.h>
void main()
{
    int n;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    for(int i = 0 ; i < n ; i++)
    {
        printf("Enter Elements: ");
        scanf("%d",&arr[i]);
    }

    int sum = 0;

    for(int i = 0 ; i < n ; i++)
    {
        if(sum + arr[i] > arr[i])
        {
            sum += arr[i];
        }
        else
        {
            sum = arr[i];
        }
    } 

    printf("Maximum sum of subarray: %d",sum);
}