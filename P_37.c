// Given two sorted arrays of sizes m and n respectively, the task is to find the element that would be at the 
// k-th position in the final sorted array formed by merging these two arrays. 
//  Input: a[] = [2, 3, 6, 7, 9], b[] = [1, 4, 8, 10], k = 5 
// Output: 6 
// Explanation: The final sorted array is [1, 2, 3, 4, 6, 7, 8, 9, 10] The 5th element is 6.

#include<stdio.h>
void main()
{
    int n1, n2 , i = 0 , j = 0;

    printf("Enter a size of first Array: ");
    scanf("%d",&n1);

    int arr1[n1];

    printf("Enter Element of first Array: ");
    for (int a = 0; a < n1; a++)
    {
        scanf("%d",&arr1[a]);
    }

    printf("Enter a Size of Second Array: ");
    scanf("%d",&n2);

    int arr2[n2];

    printf("Enter Element of Second Array: ");
    for(int a = 0 ; a < n2 ; a++)
    {
        scanf("%d",&arr2[a]);
    }

    int final_array[n1+n2];
    int k = 0;
    while (i < n1 && j <n2)
    {
        if(arr1[i] <= arr2[j])
        {
            final_array[k] = arr1[i];
            i++;
            k++;
        }
        if (arr1[i] > arr2[j])
        {
            final_array[k] = arr2[j];
            j++;
            k++;
        }   
    }

    while (i < n1)
    {
        final_array[k]=arr1[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        final_array[k] = arr2[j];
        j++;
        k++;
    }
    

    // for(int m = 0 ; m < n1+n2 ; m++)
    // {
    //     printf("%d ",final_array[m]);
    // }

    int m;

    printf("Enter mth element to find: ");
    scanf("%d",&m);

    printf("%dth element: %d",k,final_array[m-1]);
    
}