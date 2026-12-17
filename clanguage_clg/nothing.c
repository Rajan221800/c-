#include <stdio.h>
int main()
{
    int n, i, k, j;
    printf("enetr ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        for (k = 0; k <= i; k++)
        {
            printf(" ");
        }
        for (j = n; j >= i; j--)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
