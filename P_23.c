// Arrange Array Elements in Ascending and Descending Order 
 
// Given an array of integers, write a program to sort the array elements in: 
// • Ascending order (smallest to largest) 
// • Descending order (largest to smallest) 
// The program should display the sorted array in both orders. 
//  Input: Array = [4, 2, 7, 1] 
// Output: Ascending Order: [1, 2, 4, 7]  
//                Descending Order: [7, 4, 2, 1] 
 
// Input: Array = [10, 5, 3, 8, 2] 
// Output: Ascending Order: [2, 3, 5, 8, 10]  
//                Descending Order: [10, 8, 5, 3, 2] 


#include<stdio.h>
void main()
{
    int n;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    for(int i = 0 ; i < n ; i++)
    {
        printf("Enter a element: ");
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < n - i - 1 ; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("Ascending Order array\n");
    for(int i = 0 ; i < n ; i++)
    {
        printf("%d ",arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < n - i - 1 ; j++)
        {
            if(arr[j] < arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("\n");

    printf("desending Order array\n");
    for(int i = 0 ; i < n ; i++)
    {
        printf("%d ",arr[i]);
    }
}