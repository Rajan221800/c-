#include <stdio.h>
#include <stdlib.h>
void increase(int n)
{
    if (n == 0)
        return;
    printf("%d\n", n);
    increase(n - 1);
    printf("%d\n", n);
    return;
}
int main()
{
    system("cls");
    int n;
    printf("enter");
    scanf("%d", &n);
    increase(n);
    return 0;
}