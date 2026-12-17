#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int arr[3][4] = {1, 0, 1, 1, 0, 1, 0, 0, 1, 1, 1, 1};
    int max = 0;
    int ind = 0;
    for (int i = 0; i < 3; i++)
    {
        int count = 0;
        for (int j = 0; j < 4; j++)
        {
            if (arr[i][j] == 1)
                count++;
        }
        if (max < count)
        {
            max = count;
            ind = i;
        }
    }
    printf("%d max 1 and it is in %d row", max, ind);
    return 0;
}