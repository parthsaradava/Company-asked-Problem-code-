// Write a program to move all 0s to the end of a given integer array while maintaining the relative order 
// of non-zero elements. 
// The operation must be performed in-place without creating a copy of the array. 
//  Input: Array = [0, 1, 0, 3, 12] 
// Output: [1, 3, 12, 0, 0] 
 
// Input: Array = [0, 0, 0, 1] 
// Output: [1, 0, 0, 0] 
 
// Input: Array = [1, 2, 3] 
// Output: [1, 2, 3] 
 
// Input: Array = [0] 
// Output: [0] 

#include<stdio.h>
void main()
{
    int n;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter Element: ");

    for(int i = 0 ; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < n - i - 1 ; j++)
        {
            if(arr[j] == 0)
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        printf("%d ",arr[i]);
    }
}