// Coin Change Problem 
 
// Write a program that, given an amount and available coin denominations, calculates the minimum 
// number of coins required to make that amount. 
//  Input: Amount = 27 
//             Denominations = {1, 2, 5, 10}  
// Output: Minimum coins needed: 4 (Breakdown: 10 + 10 + 5 + 2) 
 
// Input: Amount = 23 
//             Denominations = {1, 2, 7} 
// Output: Minimum coins needed = 5(Breakdown = 7 + 7 + 7 + 1 + 1)


#include<stdio.h>

int main()
{
    int n, amount, temp;
    int minimum_coin = 0;

    printf("Enter Size: ");
    scanf("%d", &n);

    int arr[n];

    for(int i = 0; i < n; i++)
    {
        printf("Enter a Denomination number: ");
        scanf("%d", &arr[i]);
    }

    // Sort denominations in descending order
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n-i-1; j++)
        {
            if(arr[j] < arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("Enter amount: ");
    scanf("%d", &amount);

    for(int i = 0; i < n; i++)
    {
        while(amount >= arr[i])
        {
            amount = amount - arr[i];
            minimum_coin++;
        }

        if(amount == 0)
            break;
    }

    if(amount == 0)
        printf("Minimum coins: %d", minimum_coin);
    else
        printf("Amount cannot be formed");

    return 0;
}
