#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int arr[3][4] = {3, 5, 5, 5, 1, 1, 1, 1, 2, 2, 2, 2};
    int max = 0;
    int ind = 0;
    for (int i = 0; i < 3; i++)
    {
        int sum = 0;
        for (int j = 0; j < 4; j++)
        {
            sum += arr[i][j];
        }
        if (sum > max)
        {
            max = sum;
            ind = i;
        }
    }
    printf("%d is max sum row and maximan sum is %d", ind, max);
    return 0;
}