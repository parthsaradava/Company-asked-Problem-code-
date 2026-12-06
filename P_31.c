// Electricity Bill Calculator 
 
// Write a program to calculate the electricity bill based on the number of units consumed, using the 
// following slab rates: 
// 1. First 30 units: ₹2.70 per unit 
// 2. Next 70 units (31–100): ₹4.00 per unit 
// 3. Next 100 units (101–200): ₹5.40 per unit 
// 4. Above 200 units: ₹6.40 per unit 
// Additional Rule: 
// • If the total calculated bill is less than ₹125, set the bill to a minimum charge of ₹125. 
// The program should: 
// • Take the number of units consumed as input. 
// • Calculate the total bill according to the slab rates. 
// • Apply the minimum bill rule. 
// • Print the final amount to be paid. 
//  Input: Units consumed = 50 
// Output: Bill amount = ₹161.0 
 
// Input: Units consumed = 20 
// Output: Bill amount = ₹125.0 

#include<stdio.h>
void main()
{
    float n ;
    float Bill = 0;

    printf("Enter Electricity Bill: ");
    scanf("%f",&n);

    if(n <= 30)
    {
        Bill = n * 2.70;
    }
    else if (n <= 100 && n > 30)
    {
        Bill = 30 * 2.70 + (n - 30) * 4.00;
    }
    else if(n <= 200 && n > 100)
    {
        Bill = 30 * 2.70 + 70 * 4.00 + (n - 100) * 5.40;
    }
    else
    {
        Bill = 30 * 2.70 + 70 * 4.00 + 100 * 5.40 + (n - 200) * 6.40;
    }

    if(Bill < 125)
    {
        Bill = 125;
    }
    
    printf("Total Amount of electricity Bill = %2.f",Bill);
    
}