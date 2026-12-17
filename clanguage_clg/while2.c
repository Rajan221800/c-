#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    printf("enter :");
    scanf("%d", &n);
    i = 1;
    while (i <= n)
    {
        sum = sum + i;
        i++;

        printf("%d\n", sum);
    }
    return 0;
}
