#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
int main()
{
    system("cls");
    int arr[7] = {1, 2, 3, 4, 4, 2, 1};
    int max = INT_MIN;
    int smax = INT_MIN;
    for (int i = 0; i < 7; i++)
    {
        if (max < arr[i])
        {
            smax = max;
            max = arr[i];
        }
        else if (smax < arr[i] && max != arr[i])
        {
            smax = arr[i];
        }
    }
    printf("%d", smax);
    return 0;
}