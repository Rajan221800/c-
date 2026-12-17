#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    // right to left
    int n = 54321;
    while (n > 0)
    {
        int digit = n % 10;
        printf("%d", digit);
        n /= 10;
    }
    printf("\n");
    // left to right
    int num = 54321;
    int temp = num;
    int deviser = 1;
    while (temp >= 10)
    {
        temp /= 10;
        deviser *= 10;
    }
    while (deviser > 0)
    {
        int digit2 = num / deviser;
        printf("%d ", digit2);
        num = num % deviser;
        deviser /= 10;
    }
    return 0;
}