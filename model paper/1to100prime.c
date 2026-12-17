#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int i, j, isprime;
    printf("prime number between 1 to 100 are:\n");
    for (i = 2; i <= 100; i++)
    {
        isprime = 1; // assume
        for (j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                isprime = 0;
                break;
            }
        }
        if (isprime == 1)
        {
            printf("%d ", i);
        }
    }

    return 0;
}