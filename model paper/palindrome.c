#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int num, reversednun = 0, orignalnum, digit;
    printf("enter :");
    scanf("%d", &num);
    orignalnum = num;
    while (num != 0)
    {
        digit = num % 10;
        reversednun = reversednun * 10 + digit;
        num = num / 10;
    }
    if (reversednun == orignalnum)
    {
        printf("%d is palindrome", orignalnum);
    }
    else
    {
        printf("%d is not palindrome", orignalnum);
    }
    return 0;
}