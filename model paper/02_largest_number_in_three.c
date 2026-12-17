#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int a, b, c;
    // input three numbers
    printf("Enter three numbers :");
    scanf("%d %d %d", &a, &b, &c);
    // nested if else to find the largert
    if (a > b)
    {
        if (a > c)
        {
            printf("%d is the largest no.", a);
        }
        else
        {
            printf("%d is the largest no.", c);
        }
    }
    else
    {
        if (b > c)
        {
            printf("%d is the largest no.", b);
        }
        else
        {
            printf("%d is the largest no.", c);
        }
    }

    return 0;
}