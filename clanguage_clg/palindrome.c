#include <stdio.h>
int main()
{
    int n, r, original, rev = 0;
    printf("enter  :");
    scanf("%d", &n);
    original = n;
    while (n != 0)
    {
        r = n % 10;
        rev = (rev * 10) + r;
        n /= 10;
    }
    if (rev == original)
    {
        printf("palidrome");
    }
    else
    {
        printf("not");
    }
    return 0;
}
