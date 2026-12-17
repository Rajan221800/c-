#include <stdio.h>
#include <stdlib.h>
void gret(int n)
{
    if (n == 0)
        return;
    printf("good morning\n");
    gret(n - 1);
    return;
}
int main()
{
    system("cls");
    int n;
    printf("enter :");
    scanf("%d", &n);
    gret(n);
    return 0;
}