#include <stdio.h>
int add(int n);
int main()
{
    int n, sum;
    printf("enter :");
    scanf("%d", &n);
    sum = add(n);
    printf("%d", sum);
    return 0;
}
int add(int n)
{
    if (n == 1)
        return 1;
    else
        return n + add(n - 1);
}
