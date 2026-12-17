#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int max[7] = {34, 23, 43, 3, 23, 54, 32};
    int maxv = max[0];
    for (int i = 1; i <= 7; i++)
    {
        if (maxv < max[i])
        {
            maxv = max[i];
        }
    }
    printf("%d\n", maxv);
    return 0;
}