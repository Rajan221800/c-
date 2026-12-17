#include <stdio.h>
int main()
{
    int j, k, l, n;
    printf("enter :");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = i - 1;
        for (k = 1; k <= n - i; k++)
        {
            printf(" ");
        }
        for (j = 1; j <= i; j++)
        {
            printf("%c", (char)j + 64);
        }
        for (l = 1; l <= i - 1; l++)
        {
            printf("%c", (char)a + 64);
            a--;
        }
        printf("\n");
    }
    return 0;
}
