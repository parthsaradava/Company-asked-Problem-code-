// Minimum Training Hours to Equalize Skills

// You are given an array representing the skill levels of students.
// Each student has an integer skill value.
// • In one hour of training, a student’s skill level can be increased by 1.
// • Skill levels cannot be decreased.
// • Training can be given to any student for any number of hours.
// Your task is to find the minimum total number of training hours required to make the skill level of any
// two students equal.
//  Input: skills = [1, 3, 6]
// Output: 2
// Input: skills = [4, 10, 7, 6]
// Output: 1
// Input: skills = [5, 3, 5, 8]
// Output: 0

#include <stdio.h>
void main()
{
    int n, min = 0, final_min = 0;

    printf("Enter Size: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter Element: ");
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    final_min = arr[1] - arr[0];

    for (int i = 1; i < n - 1; i++)
    {
        int min = arr[i + 1] - arr[i];

        if (min < final_min)
        {
            final_min = min;
        }
    }

    printf("Minimum hours: %d",final_min);
}