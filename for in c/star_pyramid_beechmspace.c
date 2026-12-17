#include <stdio.h>
int main()
{
    int n;
    printf("enter :");
    scanf("%d", &n);
    for (int i = 1; i <= 2 * n - 1; i++)
    {
        printf("*");
    }
    printf("\n");
    for (int j = 1; j <= n; j++)
    {
        for (int k = 1; k <= n - j; k++)
        {
            printf("*");
        }
        for (int l = 1; l <= 2 * j - 1; l++)
        {
            printf(" ");
        }
        for (int k = 1; k <= n - j; k++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
