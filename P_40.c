// Find the difference between the second largest element and the second smallest element of an array. 
//  Input: Enter the size of array: 7 
// Enter 7 elements: 5 1 9 7 1 5 3 
// Output: Difference: 4 


#include <stdio.h>


int main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    if(n < 2)
    {
        printf("At least 2 elements required");
        return 0;
    }

    int arr[n];

    printf("Enter elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    int second = arr[0];
    int smallest = arr[0];
    int second_smallest = arr[0];

    for(int i = 0; i < n; i++)
    {
        if(arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] > second && arr[i] < largest)
        {
            second = arr[i];
        }

        if(arr[i] < smallest)
        {
            second_smallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i] < second_smallest && arr[i] > smallest)
        {
            second_smallest=arr[i];
        }
    }

    printf("Diff between second smallest and second largest: %d" , second - second_smallest);

    

    return 0;
}
