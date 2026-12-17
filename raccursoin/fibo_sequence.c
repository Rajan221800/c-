
#include <stdio.h>
#include <stdlib.h>

int fibo(int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibo(n - 1) + fibo(n - 2);
}
// with sequence
int main()
{
    system("cls");

    int n;
    printf("Enter : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("%d ", fibo(i));
    }

    return 0;
}
