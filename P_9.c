// Check for Balanced Brackets

// Write a program to check whether a given expression containing brackets is balanced or not.
// Allowed Brackets
// ( )   { }   [ ]
// Balancing Rules
// • Every opening bracket must have a corresponding closing bracket
// • Brackets must be closed in the correct order
// • Mixed types of brackets are allowed
// The program should return whether the expression is Balanced or Not Balanced.
//  Input: Expression = "{[()]}"
// Output: Balanced

// Input: Expression = "{[(])}"
// Output: Not Balanced

#include <stdio.h>
#include <string.h>

#define MAX 100

void main()
{
    char stack[MAX];
    char exp[MAX];
    int top = -1;

    printf("Enter String: ");
    scanf("%s",exp);

    int len = strlen(exp);

    for(int i = 0 ; i < len ; i++)
    {
        if(exp[i] == '(' || exp[i] == '{' || exp[i] == '[')
        {
            stack[++top] = exp[i];
        }

        
        else if(exp[i] == ')' || exp[i] == '}' || exp[i] == ']')
        {
            if (top == -1)
            {
                printf("Not Balanced");
                return;
            }
            char ch = stack[top--];

            if(exp[i] == ')' && ch != '(' || exp[i] == '}' && ch != '{' || exp[i] == '[' && ch != ']')
            {
                printf("Not Balanced");
                return;
            }
        }
    }

    if(top == -1)
    {
        printf("Balanced");
    }
}