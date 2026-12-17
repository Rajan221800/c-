#include <stdio.h>
int main()
{
    int n, i, r;
    printf("enter the no: ");
    scanf("%d", &n);
    i = 1;
    while (i <= 10)
    {
        r = n * i;
        printf("%d*%d=%d\n", n, i, r);
        i++;
    }

    return 0;
}
