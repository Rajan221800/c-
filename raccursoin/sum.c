#include <stdio.h>
#include <stdlib.h>
void sum(int n, int s)
{
    if (n == 0) // print if ma kar rahe h kyuki niche baar bar print hoga
    {
        printf("%d", s);
        return;
    }
    sum(n - 1, s + n);
    return;
}
int main()
{
    system("cls");
    int n;
    printf("enter");
    scanf("%d", &n);
    sum(n, 0);
    return 0;
}