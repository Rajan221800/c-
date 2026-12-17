#include <stdio.h>
#include <stdlib.h>
void preinpost(int n)
{
    if (n == 0)
        return;
    printf("pre %d\n", n);
    preinpost(n - 1);
    printf("in %d\n", n);
    preinpost(n - 1);
    printf("post %d\n", n);
    return;
}
int main()
{
    system("cls");
    int n;
    printf("enter ");
    scanf("%d", &n);
    preinpost(n);
    return 0;
}