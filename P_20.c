// Factorial Trailing Zeroes 
 
// Given a non-negative integer n, write a program to calculate the number of trailing zeroes in n! (n 
// factorial). 
// The factorial of a number is defined as: 
// n! = n × (n − 1) × (n − 2) × ... × 2 × 1 
// Trailing zeroes are the continuous zeros at the end of the factorial result. 
// The solution should run in O(n) time complexity and O(1) Space Complexity 
//  Input: n = 3  
// Output: 0  
// Explanation: 3!=6 
 
// Input: n = 5  
// Output: 1  
// Explanation: 5! = 120, one trailing zero 
 
// Input: n = 0  
// Output: 0


#include<stdio.h>
void main()
{
    int n;

    printf("Enter number: ");
    scanf("%d",&n);

    int fact = 1;

    for(int i = 1 ; i <= n ; i++)
    {
        fact = fact * i;
    }

    int count = 0;
    while(fact % 10 == 0)
    {
        count++;
        fact = fact / 10;
    }
    printf("Number of trailing zeroes: %d", count);
}