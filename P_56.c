// Given a string that contains a special character together with alphabets (‘a’ to ‘z’ and ‘A’ to ‘Z’), reverse 
// the string in a way that special characters are not affected. 
//  Input: a!!!b.c.d,e'f,ghi 
// Output: i!!!h.g.f,e'd,cba 
 
// Input:   str = “Ab,c,de!$” 
// Output:  str = “ed,c,bA!$”


#include<stdio.h>
#include<string.h>

int isapha(char ch)
{
    int found = 0;
    if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        return 1;
    }
    return 0;
}

void main()
{
    char str[100];

    printf("Enter String: ");
    scanf("%s",str);

    int len = strlen(str);

    
    char first = 0;
    char last = len - 1;

    while (first < last)
    {
        if(!isapha(str[first]))
        {
            first++;
        }
        else if(!isapha(str[last]))
        {
            last--;
        }
        else
        {
            char ch = str[first];
            str[first] = str[last];
            str[last] = ch;

            first++;
            last--;
        }
    }
    
    printf("%s",str);
    

    
}