// Form the Largest Number from an Array 
// You are given a list of non-negative integers. 
// Arrange them in such an order that they form the largest possible number. 
// Important Rules 
// • Numbers must be arranged, not added 
// • The final result can be very large, so return it as a string 
// • Concatenate numbers in an order that gives the maximum value 
//  Input: nums = [10, 2] 
//  Output: “210” 
 
// Input: nums = [3, 30, 34, 5, 9]
// Output: “9534330”

#include<stdio.h>
#include<string.h>
void main()
{
    int n , k = 0;

    printf("Enter size: ");
    scanf("%d",&n);

    int arr[n];
    char str[100];

    char final_Str[100] = "";

    for(int i = 0 ; i < n ; i++)
    {
        printf("Enter a number: ");
        scanf("%d",&arr[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = i + 1 ; j < n ; j++)
        {
            int num1 = arr[i];
            int num2 = arr[j];

            char str1[20], str2[20];
            sprintf(str1, "%d", num1);
            sprintf(str2, "%d", num2);

            char combined1[40], combined2[40];
            strcpy(combined1, str1);
            strcat(combined1, str2);

            strcpy(combined2, str2);
            strcat(combined2, str1);

            if(strcmp(combined1, combined2) < 0)
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        char temp[100];

        sprintf(temp , "%d",arr[i]);

        strcat(final_Str , temp);
    }
    

    printf("%s",final_Str);

    


}