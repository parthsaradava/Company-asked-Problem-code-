// String to Integer (myAtoi)                                                                                                                       GNWebsoft 
 
// Write a program to implement the myAtoi(string s) function, which converts a given string into a 32-bit 
// signed integer. 
// Do not use the built-in atoi() function. 
// The conversion should follow these rules: 
// 1. Ignore leading whitespace.  
// 2. Determine the sign:  
// o If the next character is '-', the number is negative.  
// o If the next character is '+', the number is positive.  
// o Otherwise, assume the number is positive.  
// 3. Read the digits:  
// o Skip leading zeros.  
// o Continue reading digits until a non-digit character or the end of the string is reached.  
// o If no digits are found, return 0.  
// 4. If the converted value is outside the 32-bit signed integer range:  
// o Return -2147483648 if it is less than INT_MIN.  
// o Return 2147483647 if it is greater than INT_MAX. 
 
//  Input: String = "   -42" 
// Output: -42 
 
// Input: String = "42" 
// Output: 42 
 
// Input: String = "   +00123abc" 
// Output: 123 
 
// Input: String = "words and 987" 
// Output: 0 


#include <stdio.h>
#include <limits.h>
#include <string.h>

int myAtoi(char s[]) {

    int i = 0;
    int sign = 1;
    long long num = 0;

    while (s[i] == ' ') {
        i++;
    }

    if (s[i] == '-') {
        sign = -1;
        i++;
    }
    else if (s[i] == '+') {
        sign = 1;
        i++;
    }


    while (s[i] >= '0' && s[i] <= '9') {

        int digit = s[i] - '0';

        num = num * 10 + digit;

       
        if (sign == 1 && num > 2147483647LL) {
            return 2147483647;
        }

        if (sign == -1 && num > 2147483648LL) {
            return INT_MIN;
        }

        i++;
    }


    return (int)(num * sign);
}

int main() {

    char s1[] = "   -42";
    char s2[] = "42";
    char s3[] = "   +00123abc";
    char s4[] = "words and 987";

    printf("%d\n", myAtoi(s1));
    printf("%d\n", myAtoi(s2));
    printf("%d\n", myAtoi(s3));
    printf("%d\n", myAtoi(s4));

    return 0;
}
