// jump Game – Reach the Last Index 
 
// You are given an integer array nums where each element represents the maximum jump length from 
// that position. 
// • You start at the first index (index 0). 
// • From any index, you can jump forward up to the number of steps given by the value at that 
// index. 
// • Determine whether it is possible to reach the last index of the array. 
// The program should return: 
// • True if the last index can be reached 
// • False otherwise 
//  Input: nums = [2, 3, 1, 1, 4] 
// Explanation 
// • Jump from index 0, Value (2) → index 2, Value(1) 
// • Jump from index 2, Value (1) → index 3, Value(1) 
// • Jump from index 3, Value (1) → index 4, (Last Index) 
// Output: True 
 
// Input: nums = [3, 2, 1, 0, 4] 
// Explanation 
// • You reach index 3, but the value is 0 
// • No further jump is possible 
// Output: False 

#include<stdio.h>
void main()
{
    int n , k = 0;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arr[n];

    for(int i = 0 ; i < n ; i++)
    {
        printf("Enter Number: ");
        scanf("%d",&arr[i]);
    }

    while(k < n-1)
    {
        if(arr[k] != 0)
        {
         int num = arr[k];
          k += num;
        }
        else
        {
            printf("False");
            return;
        }
    }

    if(k == (n - 1))
    {
        printf("True");
    }
    else
    {
        printf("False");
    }
}