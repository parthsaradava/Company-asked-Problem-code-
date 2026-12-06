// 35 Count Duplicate Numbers in an Array 
 
// A program was written to identify and count the number of duplicate elements present in a given array 
// of integers. 
// An element was considered a duplicate if it appeared more than once in the array. 
// Each duplicate element was counted only once, regardless of how many times it appeared. 
//  Input: [1, 2, 3, 2, 4, 1, 5, 1] 
// Output: 2 

#include<stdio.h>
void main()
{
    int n , count = 0;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter Element: ");
    for(int i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < n - i - 1 ; j++)
        {
            if(arr[j] > arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        if(arr[i] == arr[i+1])
        {
            count++;
            while(arr[i] == arr[i+1])
            {
                i++;
            }
        }
    }

    printf("Duplicate Numbers: %d",count);

}