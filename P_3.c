// Time Problem 
 
// Create a Time class to represent time in hours, minutes, and seconds. 
// • Initialize Hr : Min : Sec using a constructor. 
// • Create an AddSeconds(seconds) method to add the given seconds to the initialized time. 
// • Create a SubtractSeconds(seconds) method to subtract the given seconds from the initial time. 
// • Ensure proper time adjustment (60 seconds = 1 minute, 60 minutes = 1 hour). 
// • Print the time in Hr:Min:Sec format. 
//  Input: 
// Initial Time = 02 : 30 : 45 
// Add Seconds = 50 
// Subtract Seconds = 30 
// Output: 
// Time after adding seconds = 02 : 31 : 35 
// Time after subtracting seconds = 02 : 31 : 05 
 
// Input: 
// Initial Time = 01 : 15 : 20 
// Add Seconds = 100 
// Subtract Seconds = 40 
// Output: 
// Time after adding seconds = 01 : 17 : 00 
// Time after subtracting seconds = 01 : 16 : 20 


#include<stdio.h>
#include<stdlib.h>

void AddSecond(int hh , int mm , int ss)
{
    int addss ;

    printf("Enter a second to add in initial time: ");
    scanf("%d",&addss);

    ss = ss + addss;

    if(ss >= 60)
    {
        mm = mm + (ss / 60);
        ss = ss % 60;
    }  
    if(mm >= 60)
    {
        hh = hh + (mm / 60);
        mm = mm % 60;
    }
    
    printf("Time after adding seconds = %02d : %02d : %02d \n",hh,mm,ss);
}

void SubstractSecond(int hh , int mm , int ss)
{
    int subss;

    printf("Enter a second to substract from initial time: ");
    scanf("%d",&subss);

    ss = ss - subss;

    if(ss < 0)
    {
        mm = mm - (abs(ss) / 60 + 1);
        ss = 60 - (abs(ss) % 60);
    }  
    if(mm < 0)
    {
        hh = hh - (abs(mm) / 60 + 1);
        mm = 60 - (abs(mm) % 60);
    }
    printf("Time after subtracting seconds = %02d : %02d : %02d \n",hh,mm,ss);
}

void main()
{
    int hh , mm , ss , choice;

    printf("Enter a initial time hh:mm:ss: ");
    scanf("%d %d %d",&hh,&mm,&ss);

    printf("1.Add second from initial time\n");
    printf("2.substract second from initial time\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        AddSecond(hh , mm , ss);
        break;
    case 2:
        SubstractSecond(hh , mm , ss);
        break;
    default:
        printf("Invalid");
        break;
    }

}