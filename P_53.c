// Given two arrays a[] and b[], the task is to find the intersection of the two arrays. Intersection of two
// arrays is said to be elements that are common in both arrays. The intersection should not count
// duplicate elements and the result should contain items in any order
//  Input: a[] = {1, 2, 1, 3, 1}, b[] = {3, 1, 3, 4, 1}
// Output: {1, 3}
// Explanation: 1 and 3 are the only common elements and we need to print only one occurrence of
// common elements.

#include <stdio.h>

void sort(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void main()
{
    int n1, n2 , found = 1;

    printf("Enter Size 1: ");
    scanf("%d", &n1);

    int arr1[n1];

    printf("Enter Elements 1: ");

    for (int i = 0; i < n1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter Size 2: ");
    scanf("%d", &n2);
    int arr2[n2];
    printf("Enter Element 2: ");
    for (int i = 0; i < n2; i++)
    {
        scanf("%d", &arr2[i]);
    }

    sort(arr1, n1);
    sort(arr2, n2);

    for (int i = 0; i < n1; i++)
    { 
        if(arr1[i] != arr1[i+1])
        {
            found = 0;
        }
        for (int j = 0; j < n2; j++)
        {
            if ((arr1[i] == arr2[j]) && !found)
            {
                found = 1;
                printf("%d ", arr1[i]);
                break;
            }
        }
    }
}