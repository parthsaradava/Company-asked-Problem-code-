// Rearrange Array Alternately 
 
// Given an array of even length, rearrange the elements such that: 
// • Elements from the first half and second half are placed alternately. 
// • The first element comes from the first half, the next from the second half, and so on. 
//  Input: [1, 2, 3, 4, 5, 6] 
// Output: [1, 4, 2, 5, 3, 6] 
 
// Input: [10, 20, 30, 40] 
// Output: [10, 30, 20, 40] 


#include <stdio.h>

int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    if(n <= 0 || n % 2 != 0)
    {
        printf("Please enter a positive even size.");
        return 0;
    }

    int arr[n];
    int first_part[n/2];
    int second_part[n/2];
    int final_arr[n];

    for(int i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &arr[i]);
    }

   
    for(int i = 0; i < n/2; i++)
    {
        first_part[i] = arr[i];
    }


    for(int i = 0; i < n/2; i++)
    {
        second_part[i] = arr[i + n/2];
    }


    int x = 0;

    for(int i = 0; i < n/2; i++)
    {
        final_arr[x++] = first_part[i];
        final_arr[x++] = second_part[i];
    }

    printf("Rearranged array: ");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", final_arr[i]);
    }

    return 0;
}
