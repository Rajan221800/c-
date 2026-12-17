#include <stdio.h>
int main()
{
    int i, j, k;
    for (i = 1; i <= 3; i++)
    {
        printf("\n");
        for (k = 3; k > i; k--)
        {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
        }
    for (i = 2; i >= 1; i--)
    {
        printf("\n");
        for (k = 3; k > i; k--)
        {
            printf(" ");
        }
        for (j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
    }
    return 0;
}
