#include <stdio.h>
int main()
{
    system("cls");
    int a, b;
    printf("enter a:");
    scanf("%d", &a);
    printf("enter b:");
    scanf("%d", &b);
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("a is %d\n", a);
    printf("b is %d", b);
    return 0;
}