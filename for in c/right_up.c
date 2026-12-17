#include <stdio.h>
int main()
{
    int n, i, j, k;
    printf("enter :");
    scanf("%d", &n);
    int nsp = 0;
    int nst = n;
    for (i = 1; i <= n; i++)
    {
        for (k = 1; k <= nsp; k++)
        {
            printf(" ");
        }
        for (j = 1; j <= nst; j++)
        {
            printf("*");
        }
        nsp++;
        nst--;
        printf("\n");
    }
    return 0;
}
