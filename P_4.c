// Maximum Price Selection Problem 
 
// You are given a list of items along with their prices and categories. 
// The values N and K are also provided: 
// • N → Maximum number of items that can be selected 
// • K → Maximum number of times the same Category can be selected repeatedly 
// Each item is represented in the format: 
// price:category 
// The program should select items such that: 
// • At most N items are chosen 
// • Each item can be chosen at most K times 
// • The total price is maximum 
// Finally, return the maximum total price. 
//  Input: 
// N = 4 
// K = 2 
// Input Array = ["500:Electronics", "400:Electronics", "300:Electronics","200:Sports", "150:Beauty", 
//                          "100:Beauty"] 
// Output: 
// Maximum Price = 1250 
 
// Input: 
// N = 3 
// K = 1 
// Input Array = ["600:Electronics", "350:Sports", "250:Beauty", "150:Books"] 
// Output: 
// Maximum Price = 1200 


#include<stdio.h>
#include<string.h>
void main()
{
    int n , k ;

    printf("Enter a maximum number of item can be selected: ");
    scanf("%d",&n);

    printf("Enter a maximum number of times the same Category can be selected: ");
    scanf("%d",&k);

    int size , total_price = 0 , count = 0 , freq;

    printf("Enter a size of total item: ");
    scanf("%d",&size);

    int price[size];

    char category[size][30];

    for(int i = 0 ; i < size ; i++)
    {
        printf("Enter a items category and his price: ");
        scanf("%s %d",category[i],&price[i]);
    }

    for(int i = 0 ; i < size ; i++)
    {
        for(int j = i + 1 ; j < size ; j++)
        {
            if(price[i] < price[j])
            {
                int temp = price[i];
                price[i] = price[j];
                price[j] = temp;


                char temp_char[30];

                strcpy(temp_char , category[i]);
                strcpy(category[i] , category[j]);
                strcpy(category[j] , temp_char);
            }
        }
    }

    for(int i = 0 ; i < size && count < n ; i++)
    {
        freq = 0;
        for(int j = 0 ; j < i ; j++)
        {
            if(strcmp(category[i] , category[j]) == 0)
            {
                freq++;
            }
        }

        if(freq < k)
        {
            total_price += price[i];
            count++;
        }
    }

    printf("Total Maximum price: %d",total_price);

}