// Find the length of the maximum number of consecutive numbers jumbled up in an array.
//  Input: arr[] = {1, 94, 93, 1000, 5, 92, 78};
// Output : 3
// Explanation: The largest set of consecutive elements is 92, 93, 94.

#include <stdio.h>

int main()
{
    int n;

    printf("Enter Size: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter Element: ");
        scanf("%d", &arr[i]);
    }

    int maxCount = 0;

    for (int i = 0; i < n; i++)
    {
        int count = 1;
        int num = arr[i];

        while (1)
        {
            int found = 0;

            for (int j = 0; j < n; j++)
            {
                if (arr[j] == num + 1)
                {
                    count++;
                    num++;
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                break;
        }

        if (count > maxCount)
            maxCount = count;
    }

    printf("The length of the maximum number of consecutive numbers is: %d", maxCount);

    return 0;
}
