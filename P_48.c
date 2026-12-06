// Write a program to merge two arrays into one, but if any element is repeated in the arrays, it should 
// appear only once, and the duplicates should be replaced with zeros. 
//  Input: Enter the size of first array: 4 
//  Enter the elements of first array: 7 2 5 9 
//  Enter the size of second array: 5 
//  Enter the elements of second array: 5 9 3 7 8 
// Output: Merged array: 7 2 5 9 0 3 8 0 0 

#include<stdio.h>
void main()
{
    int n1 , n2 , k = 0;

    printf("Enter size1: ");
    scanf("%d",&n1);

    int arr1[n1];

    printf("Enter Element of first array: ");
    for(int i = 0 ; i < n1 ; i++)
    {
        scanf("%d",&arr1[i]);
    }


    printf("Enter size2: ");
    scanf("%d",&n2);

    int arr2[n2];

    printf("Enter Element of Second array: ");
    for(int i = 0 ; i < n2 ; i++)
    {
        scanf("%d",&arr2[i]);
    }

    int final_arr[n1+n2];

    for(int i = 0 ; i < n1 ; i++)
    {
        final_arr[k] = arr1[i];
        k++;
    }

    for(int i = 0 ; i < n2 ; i++)
    {
        int found = 0;

        for(int j = 0 ; j < n1 ; j++)
        {
            if(arr1[j] == arr2[i])
            {
                found = 1;
            }
        }

        if(!found)
        {
            final_arr[k] = arr2[i];
            k++;
        }
        else
        {
            final_arr[k] = 0;
            k++;
        }
    }

    for(int i = 0 ; i < n1+n2 ; i++)
    {
        printf("%d ",final_arr[i]);
    }





    






}