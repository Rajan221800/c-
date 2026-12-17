#include <stdio.h>
int main()
{
    int n, i, notprime = 0;
    printf("enter : ");
    scanf("%d", &n);
    if (n == 1 || n == 0)
    {
        printf("%d is not prime number", n);
    }
    else
    {
        for (i = 2; i < n; i++)
        {
            if (n % i == 0 && n != 2)
            {
                notprime = 1;
                break;
            }
        }
        if (notprime)
        {
            printf("%d is not prime number", n);
        }

        else
        {
            printf("%d is prime number", n);
        }
    }

    return 0;
}
