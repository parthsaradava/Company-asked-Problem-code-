// Largest 5-Digit Prime Containing a Specific Digit Twice 
// Program Definition
// Write a program to find the largest 5-digit prime number that contains a given digit exactly twice. 
// Constraints: 
// • The digit n is between 0 and 9. 
// • Consider numbers in descending order from 99999 to 10000. 
// • For each number: 
// 1. Check if the number is prime. 
// 2. Check if the number contains the digit n exactly two times. 
// • Print the first number that satisfies both conditions. 
//  Input: n = 3 
// Output: 99833 
 
// Input: n = 7 
// Output: 99787 


#include<stdio.h>
int isPrime(int n)
{
    int flag = 0;

    for(int i = 1 ; i <= n ; i++)
    {
        if(n % i == 0)
        {
            flag++;
        }
    }

    if(flag == 2)
    {
        return 1;
    }

    return 0;
}


int countnum(int i , int k)
{
    int count = 0;
    while (i > 0)
    {
        int digit = i % 10;

        if(digit == k)
        {
            count++;
        }

        i = i / 10;
    }

    return count;
    
}

void main()
{

    int num;

    printf("Enter Num: ");
    scanf("%d",&num);

    for(int i = 99999 ; i >= 10000 ; i--)
    {
        if(isPrime(i) && countnum(i,num) == 2)
        {
            printf("Largest five digit prime number: %d",i);
            return;
        }
    }

}