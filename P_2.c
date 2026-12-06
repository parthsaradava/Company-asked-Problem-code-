// Find Maximum, Second Maximum, Minimum, and Second Minimum from an Array 
 
// This program takes an array of integers as input and identifies: 
// • the Maximum element, 
// • the Second Maximum element, 
// • the Minimum element, and 
// • the Second Minimum element. 
// The array must contain at least four distinct elements to determine all four values correctly. 
//  Input: Array = [10, 5, 20, 8, 15] 
// Output: Maximum = 20 
//                Second Maximum = 15 
//                Minimum = 5 
//                Second Minimum = 8 
 
// Input: Array = [3, 7, 1, 9, 4] 
// Output: Maximum = 9 
//                Second Maximum = 7 
//                Minimum = 1 
//                Second Minimum = 3 


#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d",&n);

    int max , min , secondmax , secondmin , found  , un_count = 0;

    int arr[n];

    printf("Enter element: ");
    for(int i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        found = 0;
        for(int j = 0 ; j < i ; j++)
        {
            if(arr[i] == arr[j])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            un_count++;
        }
    }

    if(un_count < 4)
    {
        printf("you must enter at least 4 unique element !");
        exit(0);
    }

    max = arr[0];
    min = arr[0];
    secondmax = arr[0];
    secondmin = arr[0];

    for(int i = 0 ; i < n ; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        if(arr[i] > secondmax && arr[i] < max)
        {
            secondmax = arr[i];
        }
        if(arr[i] < secondmin && arr[i] > min)
        {
            secondmin = arr[i];
        }
    }

    printf("Maximum : %d\n",max);
    printf("Minimum : %d\n",min);
    printf("Second Maximum : %d\n",secondmax);
    printf("Second Minimum : %d",secondmin);
}