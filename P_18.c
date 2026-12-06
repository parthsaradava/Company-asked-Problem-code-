// Square Root of a Number (Sqrt(x)) 
 
// Given a non-negative integer x, write a program to compute and return the square root of x, rounded 
// down to the nearest integer. 
// Constraints 
// • Do not use any built-in square root or exponent functions/operators.
// • The result must be the floor value of √x. 
// The solution should run in O(log x) time complexity and O(1) Space Complexity 
//  Input: x = 4  
// Output: 2  
 
// Input: x = 8  
// Output: 2  
// Explanation: sqrt(8) = 2.828..., round down to 2 


#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number to find square root: ");
    scanf("%d", &n);

    int i = 1;

    while(i * i <= n)
    {
        i++;
    }

    printf("Square root of %d is %d", n, i - 1);

    return 0;
}
