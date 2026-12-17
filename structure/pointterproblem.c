#include <stdio.h>
#include <stdlib.h>
typedef int *pointer;
int main()
{
    system("cls");
    int a = 5, b = 6;
    pointer x = &a, y = &b;
    printf("%p\n", x);
    printf("%p\n", y);
    printf("%d\n", *x);
    printf("%d", *y);
    return 0;
}