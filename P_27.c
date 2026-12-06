// Happy Number 
 
// A Happy Number is a positive integer that eventually reaches 1 when repeatedly replaced by the sum 
// of the squares of its digits. 
// • If the process reaches 1, the number is Happy. 
// • If the process enters a loop that does not include 1, the number is not Happy. 
// Write a program to determine whether a given number is a Happy Number. 
//  Input: 19 
// Explanation: 19 → 1² + 9² = 82 
//                         82 → 8² + 2² = 68 
//                         68 → 6² + 8² = 100 
//                         100 → 1² + 0² + 0² = 1 
// Output: Happy Number 
 
// Input: n = 4 
// Explanation: 4 → 4² = 16 
//                         16 → 1² + 6² = 37 
//                         37 → 3² + 7² = 58 
//                         58 → 5² + 8² = 89 
//                         89 → 8² + 9² = 145 
//                         145 → 1² + 4² + 5² = 42 
//                         42 → 4² + 2² = 20 
//                         20 → 2² + 0² = 4 
// Output: Not a Happy Number 


#include<stdio.h>

int checkHappynumber(int n)
{
    int sum = 0;

    while (n > 0)
    {
        int rem = n % 10;
        sum = sum + (rem * rem) ;
        n = n/10;
    }

    return sum;
    
}


void main()
{

    int n;

    printf("Enter a number: ");
    scanf("%d",&n);

    int slow = n , fast = n;
    do
    {
        slow = checkHappynumber(slow);
        fast = checkHappynumber(checkHappynumber(fast));
    } while (slow != fast);

    if(slow == 1)
        printf("Happy Number");
    else
        printf("Not a Happy Number");
}   