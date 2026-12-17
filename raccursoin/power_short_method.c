#include <stdio.h>
#include <stdlib.h>
int pow(int a, int b)
{
    if (b == 0)
        return 1;
    int x = pow(a, b / 2);
    if (b % 2 == 0)
        return x * x;
    else
        return x * x * a;
}
int main()
{
    system("cls");
    int a, b;
    printf("enter base:");
    scanf("%d", &a);
    printf("enter power :");
    scanf("%d", &b);
    int p = pow(a, b);
    printf("%d ki power %d = %d", a, b, p);
    return 0;
}