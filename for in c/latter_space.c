#include <stdio.h>
int main()
{
    int i, j, k, n;
    printf("enter :");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        for (k = 1; k <= n - i; k++)
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++)
        {
            char a = (char)j + 64;
            printf("%c", a);
        }
        printf("\n");
    }
    return 0;
}
