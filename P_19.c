// Check Prime Number 
 
// A prime number is a natural number greater than 1 that has exactly two positive divisors: 1 and the 
// number itself. 
// Given an integer x, write a program to determine whether the number is prime or not. 
// • Return true if x is a prime number 
// • Return false otherwise 
// The solution should run in O(n) time complexity and O(1) Space Complexity 
//  Input: x = 7  
// Output: true  
 
// Input: x = 10  
// Output: false


#include<stdio.h>
void main()
{
    int n , flag = 0;

    printf("Enter number: ");
    scanf("%d",&n);

    for(int i = 2 ; i < n ; i++)
    {
        if(n % i == 0)
        {
            flag = 1;
            printf("%d is not prime number",n);
            break;
        }
    }

    if(!flag)
    {
        printf("%d is prime number",n);
    }


}