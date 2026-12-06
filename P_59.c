// Write a function to validate whether a password is strong. 
// A password is considered strong if it satisfies all of the following conditions: 
// • Minimum 8 characters long.  
// • Contains at least one uppercase letter (A–Z).  
// • Contains at least one digit (0–9).  
// • Contains at least one special character (e.g., @, #, $, %, &, *, !).  
// Return "Valid Password" if all conditions are met; otherwise, return "Invalid Password". 
// Input: Password = Abc@1234 
// Output: Valid Password 
 
// Input: Password = Password = abcdef12 
// Output: Invalid Password 

#include<stdio.h>
#include<string.h>
void main()
{
    char str[100];

    printf("Enter String: ");
    scanf("%s",str);

    int len = strlen(str);

    if(len < 8)
    {
        printf("Minimum length of password is 8!");
        return;
    }

    int isUpper = 0 , isLower = 0 , isdigit = 0 , isspecial = 0;

    for(int i = 0 ; i < len ; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            isUpper=1;
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            isLower=1;
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            isdigit=1;
        }
        else
        {
            isspecial=1;
        }
        
    }

    if(isUpper && isLower && isdigit && isspecial)
    {
        printf("Valid Password");
    }
    else
    {
        printf("Invalid Password");
    }
}