// Given the principal amount (P), rate of interest per annum (R), and loan tenure in months (N), write a 
// program to calculate the EMI (Equated Monthly Installment) for a loan. 
//  Input : Enter principal amount (P): 500000 
//  Enter annual interest rate (R): 7.5 
//  Enter loan tenure in months (N): 60 
// Output: The EMI per month is: 10013.05 


#include<stdio.h>

float answer(float r , int N)
{
    float ans = 1.00;
    for (int i = 1; i <= N; i++)
    {
        ans = r * ans;
    }
    return ans;
}


void main()
{
    float P , R , N;

    printf("Enter Principal Amount(P): ");
    scanf("%f",&P);

    printf("Enter annual interest rate(R): ");
    scanf("%f",&R);

    printf("Enter loan tenure in monthss(N): ");
    scanf("%f",&N);

    float r = R / (1200);

    float ans = answer(r+1 , N);

    float EMI = (P * r * ans) / (ans - 1);

    printf("The EMI per month is: %2.f",EMI);


    
}