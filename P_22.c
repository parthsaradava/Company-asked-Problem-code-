// Find Nth Factor of a Number 
 
// Given a positive integer n and an integer k, write a program to find the kᵗʰ factor of n. 
// • Factors of a number are the positive integers that divide the number exactly. 
// • Factors are considered in ascending order. 
// • If the kᵗʰ factor does not exist, return -1. 
//  Input: n = 12, k = 1 
// Output: 1 
 
// Input: n = 12, k = 5 
// Output: 6 
 
// Input: n = 12, k = 3 
// Output: 3

#include<stdio.h>
void main()
{
    int n , k;
    int count = 0;

    printf("Enter a number to find kth factor: ");
    scanf("%d",&n);

    printf("Enter which number factor you want: ");
    scanf("%d",&k);

    for(int i = 1 ; i <= n ; i++)
    {
        if(n % i == 0)
        {
            count++;
        }
        if(count == k)
        {
            printf("%d ",i);
            break;
        }
    }
}