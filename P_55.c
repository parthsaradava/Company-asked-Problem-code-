// Given a time in the format of hh:mm (12-hour format) 0 < hh < 12, 0 <= mm < 60. The task is to convert 
// it into words as shown: 
//  Input: h = 5, m = 0 
// Output: five o' clock 
// Input: h = 6, m = 24 
// Output: twenty-four minutes past six 
// 5:00 → five o’ clock 
// 5:01 → one minute past five 
// 5:10 → ten minutes past five 
// 5:15 → quarter past five 
// 5:30 → half past five 
// 5:40 → twenty minutes to six 
// 5:45 → quarter to six 
// 5:47 → thirteen minutes to six 
// 5:28 → twenty-eight minutes past five


#include <stdio.h>

int main()
{
    int h, m;

    char *numbers[] = {
        "zero", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine",
        "ten", "eleven", "twelve", "thirteen",
        "fourteen", "fifteen", "sixteen",
        "seventeen", "eighteen", "nineteen",
        "twenty", "twenty-one", "twenty-two",
        "twenty-three", "twenty-four", "twenty-five",
        "twenty-six", "twenty-seven", "twenty-eight",
        "twenty-nine"
    };

    printf("Enter hours: ");
    scanf("%d", &h);

    printf("Enter minutes: ");
    scanf("%d", &m);

    if(m == 0)
    {
        printf("%s o' clock", numbers[h]);
    }

    else if(m == 15)
    {
        printf("quarter past %s", numbers[h]);
    }

    else if(m == 30)
    {
        printf("half past %s", numbers[h]);
    }

    else if(m == 45)
    {
        int next = h + 1;

        if(next == 12)
            next = 1;

        printf("quarter to %s", numbers[next]);
    }

    else if(m < 30)
    {
        if(m == 1)
            printf("one minute past %s", numbers[h]);
        else
            printf("%s minutes past %s", numbers[m], numbers[h]);
    }

    else
    {
        int remaining = 60 - m;
        int next = h + 1;

        if(next == 12)
            next = 1;

        if(remaining == 1)
            printf("one minute to %s", numbers[next]);
        else
            printf("%s minutes to %s", numbers[remaining], numbers[next]);
    }

    return 0;
}
