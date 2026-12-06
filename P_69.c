// Write a program to find the minimum number of moves required to make any two elements in a given
// integer array equal.
// In one move, you can increment or decrement an element by 1.
// Return the minimum number of moves required.
//  Input: Array = [1, 3, 5, 2]
// Output: 1

// Input: Array = [10, 20, 30]
// Output: 10

// Input: Array = [5, 5, 8]
// Output: 0

// #include <stdio.h>
// #include<limits.h>
// void main()
// {
//     int n, total_moves = INT_MAX;

//     printf("Enter Size: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter Elements: ");
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }

//     for (int i = 0; i < n-1; i++)
//     {
        
//         for (int j = i + 1; j < n; j++)
//         {
//             int num1 = arr[i];
//             int num2 = arr[j];
//             int moves = 0;

//             while (num1 != num2)
//             {
//                 if (num1 < num2)
//                 {
//                     num1++;
//                     moves++;
//                 }
//                 else
//                 {
//                     num2++;
//                     moves++;
//                 }
//             }

//             if (total_moves > moves)
//             {
//                 total_moves = moves;
//             }
//         }
//     }

//     printf("Minimum Move: %d", total_moves);
// }



#include <stdio.h>

int main()
{
    int n, total_moves = 0;

    printf("Enter Size: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("At least 2 elements are required.");
        return 0;
    }

    int arr[n];

    printf("Enter Elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    total_moves = abs(arr[0] - arr[1]);

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int moves = abs(arr[i] - arr[j]);

            if (total_moves > moves)
            {
                total_moves = moves;
            }
        }
    }

    printf("Minimum Move: %d", total_moves);

    return 0;
}
