// Simqual String Problem 
 
// Two strings are called Simqual strings if they satisfy the following conditions: 
// 1. Both strings must have the same length 
// 2. Both strings must contain the same characters 
// 3. The frequency of each character must be equal in both strings 
// 4. Order of characters does not matter 
// The program should check whether the given two strings are Simqual or Not Simqual. 
 
//  Input: String 1 = "listen" 
//             String 2 = "silent" 
// Output: Strings are Simqual 
 
// Input: String 1 = "hello" 
//              String 2 = "world" 
// Output: Strings are NOT Simqual


#include<stdio.h>
#include<string.h>

char* string_ace(char str[])
{
    int len = strlen(str);

    for(int i = 0 ; i < len ; i++)
    {
        for(int j = 0 ; j < len - i - 1 ; j++)
        {
            if(str[j] > str[j+1])
            {
                char temp = str[j];
                str[j] = str[j+1];
                str[j+1] = temp;
            }
        }
    }

    return str;
}

void main()
{
    char str1[100] , str2[100];

    printf("Enter String 1: ");
    scanf("%s",str1);

    printf("Enter String 2: ");
    scanf("%s",str2);

    char *new_str1 = string_ace(str1);
    char *new_str2 = string_ace(str2);

    if(strcmp(new_str1 , new_str2) == 0)
    {
        printf("Strings are Simqual");
    }
    else
    {
        printf("Strings are not Simqual");
    }
}