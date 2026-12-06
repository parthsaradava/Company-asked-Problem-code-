// Given a string S and a character ‘c’, the task is to count the occurrence of the given character in the 
// string. 
//  Input: S = “geeksforgeeks” and c = ‘e’  
// Output: 4  
// Explanation: ‘e’ appears four times in str. 

#include<stdio.h>
void main()
{
    int count = 0;
    char str[100];
    char ch;

    printf("Enter String: ");
    scanf("%s",str);

    printf("Enter Char to find occu: ");
    scanf(" %c",&ch);

    int i = 0;

    while (str[i] != '\0')
    {
        if(str[i] == ch)
        {
            count++;
        }
        i++;
    }

    printf("%c appears %d times in str." , ch , count);
    
}