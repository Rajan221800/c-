#include <stdio.h>
#include <math.h>
int main()
{
    int n, digit, orignal, coint = 0, temp;
    double sum = 0;
    printf("enter a number :");
    scanf("%d", &n);
    orignal = n;
    temp = n;
    while (temp != 0)
    {
        /* code */ coint++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0)
    {
        digit = temp % 10;
        sum += pow(digit, coint);
        temp /= 10;
    }
    if (sum == orignal)
    {
        printf("%d is armstrong", orignal);
    }
    else
    {
        printf("%d is not ", orignal);
    }

    return 0;
}
