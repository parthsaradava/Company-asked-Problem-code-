// Longest Common Prefix 
// Program Definition 
// Given an array of strings, write a function to find the longest common prefix shared among all the 
// strings. 
// • A common prefix is a sequence of characters that appears at the beginning of every string in 
// the array. 
// • If no common prefix exists, return an empty string (""). 
 
//  Input:  str = ["flowers", "flow", "fly", "flight"] 
// Output: "fl" 
// Input: str = ["dog", "cat", "animal", "monkey"] 
// Output: "" 

#include<stdio.h>
#include<string.h>
int main()
{
    int n  , min = 0;

    printf("Enter Size: ");
    scanf("%d",&n);

    char str[n][100];
    char prefix[100];


    for(int i = 0 ; i < n ; i++)
    {
        printf("Enter String: ");
        scanf("%s",str[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        if(strlen(str[i]) < min || i == 0)
        {
            min = strlen(str[i]);
        }
    }


    for(int i = 0 ; i < min ; i++)
    {
        for(int j = 0 ; j < n -1 ; j++)
        {
            if(str[j][i] != str[j+1][i])
            {
                prefix[i] = '\0';
                break;
            }
            else
            {
                prefix[i] = str[j][i];
            }
        }
    }

    printf("Longest Common Prefix = %s", prefix);

    return 0;
}