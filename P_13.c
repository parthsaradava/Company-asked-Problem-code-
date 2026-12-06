// Best Time to Buy and Sell Stock 
 
// You are given an integer array prices, where prices[i] represents the price of a stock on the iᵗʰ day. 
// Rules 
// • You may buy and/or sell the stock on any day. 
// • You can hold at most one share of the stock at any time. 
// • You are allowed to buy and sell on the same day. 
// • You may complete multiple transactions. 
 
// The task is to calculate and return the maximum profit that can be achieved. 
// Input: Prices = [7, 1, 5, 3, 6, 4] 
// Explanation 
// • Buy on day 2 at price 1, sell on day 3 at price 5 → profit = 4 
// • Buy on day 4 at price 3, sell on day 5 at price 6 → profit = 3 
// • Total profit = 4 + 3 = 7 
// Output: 7
// Input: Prices = [1, 2, 3, 4, 5] 
// Explanation 
// • Buy on day 1 and sell on day 5 
// • Total profit = (2−1) + (3−2) + (4−3) + (5−4) = 4 
// Output: 4

#include<stdio.h>
void main()
{
    int size , profit = 0;

    printf("Enter Size: ");
    scanf("%d",&size);

    int arr[size];

    for(int i = 0 ; i < size ; i++)
    {
        printf("Enter a Element: ");
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < size-1 ; i++)
    {
        if(arr[i+1] - arr[i] > 0)
        {
            profit = profit + (arr[i+1] - arr[i]);
        }
    }

    printf("Total Profit: %d",profit);

}