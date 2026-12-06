// Next Greater Element 
 
// Given an array of integers arr[], find the Next Greater Element (NGE) for each element in the array, in 
// the order of their appearance. 
// The Next Greater Element for an element is defined as: 
// • The first element to the right of it that is greater than the current element. 
// • If no such element exists, return -1 for that position.
// Input: arr[] = [1, 3, 2, 4] 
// Output: [3, 4, 4, -1] 
// Explanation 
// • Next greater of 1 → 3 
// • Next greater of 3 → 4 
// • Next greater of 2 → 4 
// • No greater element after 4 → -1 
 
// Input: arr[] = [6, 8, 0, 1, 3] 
// Output: [8, -1, 1, 3, -1] 
// Explanation 
// • Next greater of 6 → 8 
// • No greater element after 8 → -1 
// • Next greater of 0 → 1 
// • Next greater of 1 → 3 
// • No greater element after 3 → -1 

#include<stdio.h>
void main()
{
    int n;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    for(int i = 0 ; i < n ; i++)
    {
        printf("Enter element: ");
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        int num = arr[i];
        for(int j = i + 1 ; j < n ; j++)
        {
            if(arr[i] < arr[j])
            {
                arr[i] = arr[j];
                break;
            }
        }
        if(num == arr[i])
        {
            arr[i] = -1;
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        printf("%d ",arr[i]);
    }
}