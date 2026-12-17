#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    int x = 4;
    int flag = 0;
    int ind = -1;
    for (int i = 0; i < 7; i++)
    {
        if (arr[i] == x)
        {
            flag = 1;
            ind = i;
            break;
        }
    }
    if (flag == 1)
        printf("%d is in array and its index is %d", x, ind);
    else
        printf("%d is not available in array", x);

    return 0;
}