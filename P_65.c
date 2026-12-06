// Write a program to find the length of the longest substring in a given string that contains no repeating 
// characters. 
// A substring is a contiguous sequence of characters within the string. 
//  Input: String = "abcabcbb" 
// Output: 3 

// Input: String = "bbbbb" 
// Output: 1 

// Input: String = "pwwkew" 
// Output: 3


#include<stdio.h>
void main()
{
    char str[100];

    printf("Enter String: ");
    scanf("%s",str);

    int max = 0;

    for(int i = 0 ; str[i] != '\0' ; i++)
    {
        int count = 1;
        for(int j = i + 1 ; str[j] != '\0' ; j++)
        {
            int flag = 0;
            for(int k = i ; k < j ; k++)
            {
                if(str[k] == str[j])
                {
                    flag = 1;
                    break;
                }
            }
            if(flag == 1)
            {
                break;
            }
            else
            {
                count++;
            }
        }
        if(count > max)
        {
            max = count;
        }
    }

    printf("Length of longest substring without repeating characters: %d",max);


}