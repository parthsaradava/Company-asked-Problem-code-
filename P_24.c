// Simple Calculator 
 
// This program acts like a basic calculator, similar to the one on a mobile phone. 
// It is designed in such a way that anyone—even a person who does not know coding—can understand 
// how it works. 
// The calculator: 
// • Takes two numbers from the user 
// • Asks the user what calculation to perform 
// • Performs the calculation 
// • Shows the final answer 
// Input: First number: 8 
//             Second number: 4 
//             Operation: * 
// Output: 32


#include <stdio.h>

int main()
{
    int n1, n2;
    char ch;

    printf("Enter number1: ");
    scanf("%d", &n1);

    printf("Enter number2: ");
    scanf("%d", &n2);

    printf("1. + \n");
    printf("2. - \n");
    printf("3. / \n");
    printf("4. * \n");
    printf("5. %% \n");

    printf("Enter operator (+, -, /, *, %%): ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case '+':
            printf("Sum = %d", n1 + n2);
            break;

        case '-':
            printf("Subtraction = %d", n1 - n2);
            break;

        case '/':
            if(n2 != 0)
            {
                printf("Division = %d", n1 / n2);
            }
            else
            {
                printf("Division is not possible");
            }
            break;

        case '*':
            printf("Multiplication = %d", n1 * n2);
            break;

        case '%':
            if(n2 != 0)
            {
                printf("Reminder = %d", n1 % n2);
            }
            else
            {
                printf("Modulus is not possible");
            }
            break;

        default:
            printf("Invalid operator");
            break;
    }

    return 0;
}
