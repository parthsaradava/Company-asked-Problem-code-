// Maximum Sum of Contiguous Subarray of Size k 
// Program Definition 
// Given an array of integers arr[] and an integer k, find the maximum sum of any contiguous subarray of 
// size k. 
// • A contiguous subarray is a subarray with consecutive elements. 
// • The program should return the largest sum possible among all subarrays of length k. 
//  Input: arr = [2, 1, 5, 1, 3, 2] 
//             k = 3 
// Output: Maximum sum = 9
// Input: arr = [1, 2, 3, 4, 5, 6] 
//             k = 2 
// Output: Maximum sum = 11 
// Explanation 
// • Subarray [5, 6] has the highest sum of 11.

#include<stdio.h>

int SumofSubarray(int arr[] , int k)
{
    int sum = 0;
    for(int i = 0 ; i < k ; i++)
    {
        sum += arr[i];
    }
    return sum;
}


void main()
{
    int n , sum = 0 , final_sum = 0;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }

    int k;

    printf("Enter number of element to find maximum number: ");
    scanf("%d",&k);

    for(int i = 0 ; i <= n-k ; i++)
    {
        int temp[k];
        int x = 0;
        for(int j = i ; j < i+k ; j++)
        {
            temp[x++] = arr[j];
        }
        sum = SumofSubarray(temp , k);

        if(final_sum < sum || i == 0)
        {
            final_sum = sum;
        }
    }

    printf("Maximum sum = %d",final_sum);
    
}