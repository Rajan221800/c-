#include <stdio.h>
int min(int a, int b)
{
    if (a < b)
        return a;
    else
        return b;
}
int ghcf(int a, int b)
{
    int hcf;
    for (int i = min(a, b); i >= 1; i--)
    {
        if (a % i == 0 && b % i == 0)
        {
            hcf = i;
            break;
        }
    }
    return hcf;
}
int main()
{
    system("cls");
    int a, b;
    printf("enter a:");
    scanf("%d", &a);
    printf("enter :");
    scanf("%d", &b);
    int hcf = ghcf(a, b);
    printf("grt hcf of %d and %d is %d", a, b, hcf);
    return 0;
}