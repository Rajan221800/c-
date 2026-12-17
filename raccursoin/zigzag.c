#include <stdio.h>
#include <stdlib.h>
void zigzag(int n)
{
    if (n == 0)
        return;
    printf("%d ", n);
    zigzag(n - 1);
    printf("%d ", n);
    zigzag(n - 1);
    printf("%d ", n);
    return;
}
int main()
{
    system("cls");
    int n;
    printf("enter ");
    scanf("%d", &n);
    zigzag(n);
    return 0;
}