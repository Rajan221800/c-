#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main()
{
    system("cls");
    int n, i, isprime = 1;
    printf("Enter a positive integer:");
    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("invalid input.");
        return 1;
    }
    if (n < 2)
    {
        printf("%d is not a prime number\n", n);
        return 0;
    }
    for (i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            isprime = 0;
        }
    }
    if (isprime)
    {
        printf("%d is prime number.", n);
    }
    else
        printf("%d is not prime number.", n);
    return 0;
}