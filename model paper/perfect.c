#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int num, sum = 0, orignal;
    printf("enter :");
    scanf("%d", &num);
    orignal = num;
    for (int i = 1; i <= num / 2; i++) // for efficiancy
    // for (int i = 1; i < num; i++)
    {
        if (num % i == 0)
        {
            sum += i;
        }
    }
    if (sum == orignal)
    {
        printf("this is perfect");
    }
    else
        printf("not");
    return 0;
}