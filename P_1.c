// Dominant Number in an Array 
 
// A dominant number is a number whose frequency of occurrence in an array is strictly greater than the 
// count of unique elements present in that array. 
// You are given an integer array. 
// Your task is to identify and return all dominant numbers from the array. 
//  Input: arr = [1, 2, 3, 1, 1, 4, 5, 1, 1, 1] 
// Output: [1] 
 
// Input: arr = {1, 1, 1, 2, 2, 2, 3} 
// Output: [1, 2] 




#include <stdio.h>

int main()
{
    int n, unique = 0, freq, found;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements: ");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    
    for(int i = 0; i < n; i++)
    {
        found = 0;

        for(int j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
            unique++;
    }

    printf("Dominant numbers: [ ");

    int count = 0;

    
    for(int i = 0; i < n; i++)
    {
        found = 0;

       
        for(int j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            freq = 0;

            for(int j = 0; j < n; j++)
            {
                if(arr[i] == arr[j])
                    freq++;
            }

            if(freq > unique)
            {
                printf("%d ", arr[i]);
                count++;
            }
        }
    }

    if(count == 0)
        printf("No element found");

    printf("]");

    return 0;
}
