// Write a function to count the number of set bits (1s) in the binary representation of a given unsigned 
// integer. 
// Solve the problem using Brian Kernighan's Algorithm. 
//  Input: n = 11 
// Output: 3 
// Explanation: The binary representation of 11 is 1011, which contains 3 set bits. 
 
// Input: n = 128 
// Output: 1 
// Explanation: The binary representation of 128 is 10000000, which contains 1 set bit.   

// Input: n = 255
// Output: 8 
// Explanation: The binary representation of 255 is 11111111, which contains 8 set bits. 

#include <stdio.h>

int countSetBits(unsigned int n)
{
    int count = 0;

    while (n != 0)
    {
        n = n & (n - 1);
        count++;
    }

    return count;
}

int main()
{
    unsigned int n;

    printf("Enter a number: ");
    scanf("%u", &n);

    printf("Number of set bits: %d", countSetBits(n));

    return 0;
}