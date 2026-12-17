#include <stdio.h>
int main()
{
    system("cls");
    int n;
    printf("enter :");
    scanf("%d", &n);
    int nst = n;
    int nsp = 1;
    for (int i = 1; i <= 2 * n + 1; i++)
    {
        printf("%d", i);
    }
    printf("\n");
    for (int j = 1; j <= n; j++)
    {
        int a = 1;
        for (int k = 1; k <= nst; k++)
        {
            printf("%d", a);
            a++;
        }
        for (int l = 1; l <= nsp; l++)
        {
            printf(" ");
            a++;
        }
        for (int k = 1; k <= nst; k++)
        {
            printf("%d", a);
            a++;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }
    return 0;
}
