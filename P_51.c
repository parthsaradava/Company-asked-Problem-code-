// Given a string that contains both upper and lower case characters in it. The task is to count a number of 
// upper- and lower-case characters in it 
//  Input: Introduction to Python 
// Output: Lower Case characters : 18 
// Upper case characters : 2 

#include<stdio.h>
#include<string.h>
void main()
{
    int upper = 0 , lower = 0 ;

    char str[100];

    printf("Enter String: ");
    gets(str);

    int len = strlen(str);

    for(int i = 0 ; i < len ; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z' )
        {
            upper++;
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            lower++;
        }
        else
        {
            upper+=0;
            lower+=0;
        }
    }

    printf("Lower Case characters : %d",lower);
    printf("Upper Case characters : %d",upper);
}