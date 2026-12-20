#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int n, i;
    printf("enter a positive to factorise;");
    if (scanf("%d", &n) != 1 || n < 2)
    {
        printf("invalid input please enter a integer greater than 1");
        return 1;
    }
    printf("prime factorisation of %d are:", n);
    for (i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            printf("%d ", i);
            n /= i;
        }
    }
    if (n > 1)
    {
        printf("%d", n);
        printf("\n");
    }
    return 0;
}