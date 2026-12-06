// Find All Harmonious Substrings 
// Objective 
// The goal of the program is to generate a collection of all possible substrings from a given input string 
// that satisfy the specific "Harmonious" criteria. 
// The "Harmonious" Criteria 
// For any individual substring to be included in the final list, the frequency of its characters must adhere 
// to the following rule: 
// The difference between the maximum character frequency and the minimum character frequency 
// within that substring must be 0 or 1. 
// Selection Logic: 
// 1. Break the input string into every possible contiguous substring. 
// 2. For each substring, calculate Max_Frequency - Min_Frequency. 
// 3. If the result is <=1, add it to the output list. 
//  Input: String = "ABA" 
// Output: [ "A", "B", "A", "AB", "BA", "ABA" ] 
 
// Input: String = "AAAB" 
// Output: [ "A", "A", "A", "B", "AA", "AA", "AB", "AAA", "AAB" ]



#include<stdio.h>
#include<string.h>

void main()
{
    char str[100], temp[100];

    printf("Enter String: ");
    scanf("%s", str);

    int len = strlen(str);
    int max_freq, min_freq, count;

    for(int i = 0; i < len; i++)
    {
        for(int j = i; j < len; j++)
        {
            int k = 0;

            for(int x = i; x <= j; x++)
            {
                temp[k] = str[x];
                k++;
            }
            temp[k] = '\0';

           
            max_freq = 0;
            min_freq = len + 1;

            for(int a = 0; a < k; a++)
            {
                int alreadySeen = 0;

                
                for(int b = 0; b < a; b++)
                {
                    if(temp[a] == temp[b])
                    {
                        alreadySeen = 1;
                        break;
                    }
                }

                
                if(alreadySeen == 0)
                {
                    count = 0;

                    for(int b = 0; b < k; b++)
                    {
                        if(temp[a] == temp[b])
                            count++;
                    }

                    if(count > max_freq)
                        max_freq = count;

                    if(count < min_freq)
                        min_freq = count;
                }
            }

            
            if(max_freq - min_freq <= 1)
            {
                printf("%s\n", temp);
            }
        }
    }
}
