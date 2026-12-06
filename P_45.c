// Find if a given string can be represented from a substring by iterating the substring “n” times. 
// Input: str = "abcabcabc"  
// Output: true 


#include <stdio.h>
#include <string.h>

int canRepeat(char str[]) {
    int len = strlen(str);

    for (int i = 1; i <= len / 2; i++) {

        
        if (len % i == 0) {
            int flag = 1;

            for (int j = i; j < len; j++) {
                if (str[j] != str[j % i]) {
                    flag = 0;
                    break;
                }
            }

            if (flag)
                return 1;
        }
    }

    return 0;
}

int main() {
    char str[100];

    printf("Enter StringL: ");
    scanf("%s",str);

    if (canRepeat(str))
        printf("true");
    else
        printf("false");

    return 0;
}
