#include <stdio.h>
#include <stdlib.h>
int pow(int a, int b)
{
    if (b == 0)
        return 1;
    return a * pow(a, b - 1);
    // int pow = 1;
    // for (int i = 1; i <= b; i++)
    // {
    //     pow = pow * a;
    // }
    // return pow;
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