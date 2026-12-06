// Given a number n then print n terms of fibonacci series in reverse order. 
//  Input : n = 5  
// Output : 3 2 1 1 0


#include<stdio.h>
#include<string.h>
void main()
{
    int a = 0 , b = 1 , sum = 0 , n;
    char str[100];
    printf("Enter N: ");
    scanf("%d",&n);

    int i = 0;

    while (i < n)
    {
        str[i] = a + '0';
        sum = a + b;
        a = b;
        b = sum;
        i++;
    }

    str[i] = '\0';

    int len = strlen(str);

    for(int i = len - 1; i >= 0 ; i--)
    {
        printf("%c " , str[i]);
    }


    
}