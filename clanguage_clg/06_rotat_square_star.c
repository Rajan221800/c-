#include <stdio.h>
int main()
{
    int i, j, k, t = 4;
    for (i = 1; i <= 5; i++)
    {
        printf("\n");
        for (j = i; j >= 1; j--)
        {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
    }
    for (i = 5; i >= 1; i--)
    {
        printf("\n");
        for (j = i; j >= 1; j--)
        {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
        t = t + 1;
    }
    return 0;
}
