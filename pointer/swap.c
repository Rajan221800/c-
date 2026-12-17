#include <stdio.h>
void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    return;
}
int main()
{
    system("cls");
    int a, b;
    printf("enter a:");
    scanf("%d", &a);
    printf("enter b:");
    scanf("%d", &b);
    swap(&a, &b);
    printf("a is %d\n", a);
    printf("b is %d", b);
    return 0;
}