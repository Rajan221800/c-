#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int num, sum = 0, digit;
    // input number
    printf("enter number");
    scanf("%d", &num);
    int temp = num; // store orignal number
    while (num != 0)
    {
        digit = num % 10; // extract last digit
        sum = sum + digit;
        num /= 10; // remove last digit
    }
    // display result
    printf("sum of digits of %d is %d", temp, sum);
    return 0;
}