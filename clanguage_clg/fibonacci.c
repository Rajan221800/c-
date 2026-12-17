#include <stdio.h>
int main()
{
    int i, n, t1 = 0, t2 = 1, nextterm;
    printf("enter :");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            printf("%d ", t1);
        }
        else if (i == 2)
        {
            printf("%d ", t2);
        }
        else
        {
            nextterm = t1 + t2;
            t1 = t2;
            t2 = nextterm;
            printf("%d ", nextterm);
        }
    }
    return 0;
}
