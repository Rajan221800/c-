#include <stdio.h>
long long power(int, int);
int main()
{
    int base, exponent;
    long long result;
    printf("enter :");
    scanf("%d %d", &base, &exponent);
    result = power(base, exponent);
    printf("%d power %d is %lld", base, exponent, result);
    return 0;
}
long long power(int b, int e)
{
    if (e == 0)
        return 1;
    else
        return b * power(b, e - 1);
}