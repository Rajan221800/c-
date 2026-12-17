#include <stdio.h>
#include <stdlib.h>
int sum(int n)
{
    if (n == 1 || n == 0)
        return 1;
    return n + sum(n - 1);
}
int main()
{
    system("cls");
    int n;
    printf("enter:");
    scanf("%d", &n);
    int fact = sum(n);
    printf("%d", fact);
    return 0;
}