#include <stdio.h>
int main()
{
    double a, b;
    char op;
    printf("enter no. :");
    scanf("%lf", &a);
    printf("oprater: ");
    scanf("\n%c", &op);
    printf("enter second no. :");
    scanf("\n%lf", &b);
    switch (op)
    {
    case '+':
        printf("%.2lf", a + b);
        break;
    case '-':
        printf("%.2lf", a - b);
        break;
    case '*':
        printf("%.2lf", a * b);
        break;
    case '/':
        printf("%.2lf", a / b);
        break;
    }
    return 0;
}
