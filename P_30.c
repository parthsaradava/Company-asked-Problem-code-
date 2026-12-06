//  Pivot Index

// Given an array of integers, write a program to find the pivot index.
// A pivot index is an index i in the array such that:
// 1. The sum of all elements to the left of i is equal to the sum of all elements to the right of i.
// 2. The element at the pivot index itself is not included in either sum.
// • If such an index exists, return the first pivot index found.
// • If no pivot index exists, print a message indicating that it was not found.
//  Input: arr = [1, 7, 3, 6, 5, 6]
// Output: 3
// Explanation
// • Pivot index = 3
// • Left sum = 1 + 7 + 3 = 11
// • Right sum = 5 + 6 = 11
// • Both sums are equal, and pivot element 6 is excluded.

// Input: arr = [1, 2, 3]
// Output: Pivot index not found
// Explanation
// • No index satisfies the left and right sum condition.

#include <stdio.h>
void main()
{
    int n , found = 0;

    printf("Enter Size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter Element: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        int sumLeft = 0;
        int sumRight = 0;

        for(int j = i + 1 ; j < n ; j++)
        {
            sumRight += arr[j];
        }
        for(int k = i - 1 ; k >= 0 ; k--)
        {
            sumLeft += arr[k];
        }

        if(sumLeft == sumRight)
        {
            printf("Pivot index = %d",i);
            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("No index found");
    }

}