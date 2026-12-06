// Find the Repeated Number
// You are given an integer array nums containing n + 1 elements. 
// Each element in the array is in the range [1, n]. 
// • There is exactly one number that is repeated in the array. 
// • The repeated number may appear more than once. 
// • Your task is to identify and return the repeated number. 
// The solution should run in O(n) time complexity. 
//  Input: nums = [1, 3, 4, 2, 2]  
// Output: 2 
 
// Input: nums = [3, 1, 3, 4, 2] 
// Output: 3 

#include<stdio.h>
void main()
{
    int n , found = 0;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter Element: ");
    for(int i = 0 ;i < n ;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = i+1 ; j < n ; j++)
        {
            if(arr[i] == arr[j])
            {
                found = 1;
                printf("%d ",arr[i]);
                break;
            }
        }
    }

    if(!found)
    {
        printf("Element is not repeted");
    }

}