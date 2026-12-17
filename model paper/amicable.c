#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int n, n2, sum = 0, sum2 = 0;
    printf("enter first numbre");
    scanf("%d", &n);
    printf("enter second ");
    scanf("%d", &n2);
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    for (int i = 1; i < n2; i++)
    {
        if (n2 % i == 0)
        {
            sum2 += i;
        }
    }
    if (sum == n2 && sum2 == n)
        printf("this is amicable");
    else
        printf("not");
    return 0;
}