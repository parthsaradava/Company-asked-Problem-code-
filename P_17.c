// Check Perfect Number 
 
// A perfect number is a positive integer that is equal to the sum of its positive divisors, excluding the 
// number itself. 
// Given an integer num, determine whether it is a perfect number. 
// • Return true if num is a perfect number 
// • Return false otherwise 
// The solution should run in O(√n) time complexity and O(1) Space Complexity 
 
//  Input: num = 28 
// Output: true 
// Input: num = 7 
// Output: false 


#include<stdio.h>
void main()
{
    int num , sum = 1;

    printf("Enter Number to find perfect or not: ");
    scanf("%d",&num);

    for(int i = 2 ; i < num ; i++)
    {
        if(num % i == 0)
        {
            sum = sum + i;
        }
    }

    if(sum == num)
    {
        printf("%d is perfect number" , num);
    }
    else
    {
        printf("%d is not perfect number", num);
    }
}