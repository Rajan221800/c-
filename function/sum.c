#include <stdio.h>

int main()
{
    int add();     // prototype ka use karke function ko upaer niche kahi bhhi rakh do
    system("cls"); // varna hamesha upar hi rkhna hota h
    int a, b;
    printf("enter a: ");
    scanf("%d", &a);
    printf("enter b: ");
    scanf("%d", &b);
    int sum = add(a, b);
    printf("%d", sum);
    return 0;
}
int add(int x, int y)
{
    return x + y;
}