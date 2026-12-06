// LEGO Tower (Alternate Color Stack) 
// Program Definition: 
// You are given two arrays red[] and blue[]. Each index represents one LEGO block position, where red[i] is 
// the height of a red block and blue[i] is the height of a blue block at the same position. 
// Your task is to find the maximum height of a tower that can be built by stacking blocks using the 
// following rules: 
// 1. You can start the tower with either red or blue block. 
// 2. The colors of the blocks must alternate (red → blue → red → … or blue → red → blue → …). 
// 3. From each index, only one block can be used (either red[i] or blue[i]), and each block can be 
// used only once. 
 
//  Input: red  = [3, 5, 2] 
//             blue = [4, 1, 6] 
// Output: 14 
// Explanation 
// • Start with blue (4), then red (5), then blue (6). 
// • otal height = 4 + 5 + 6 = 14 
 
// Input: red  = [2, 7, 4, 1] 
//             blue = [3, 5, 6, 2] 
// Output: 18 
// Explanation 
// • Start with red and alternate colors: 
// • Red (2) 
// • Blue (5) 
// • Red (4) 
// • Blue (2) 
// • Total height = 2 + 5 + 4 + 2 = 18 

#include<stdio.h>
void main()
{
    int n;
    int BluetoRedsum = 0;
    int RedtoBluesum = 0 ;

    printf("Enter Size: ");
    scanf("%d",&n);

    int arrBlue[n];
    int arrRed[n];

    printf("Enter element of BLUE: ");
    for(int i = 0 ; i < n ; i++)
    {
        scanf("%d",&arrBlue[i]);
    }

    printf("Enter element of RED: ");
    for(int i = 0 ; i < n ; i++)
    {
        scanf("%d",&arrRed[i]);
    }

    for(int i = 0 ; i < n ; i++)
    {
        if(i % 2 == 0)
        {
            BluetoRedsum += arrBlue[i];
            RedtoBluesum += arrRed[i];

        }
        else
        {
            RedtoBluesum += arrBlue[i];
            BluetoRedsum += arrRed[i];
        }
    }

    if(RedtoBluesum > BluetoRedsum)
    {
        printf("Maximum height is Red to Blue: %d",RedtoBluesum);
    }
    else
    {
        printf("Maximum height is Blue to Red: %d",BluetoRedsum);
    }
}