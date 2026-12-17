#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int decimal, octal = 0, place = 1, reminder;
    printf("enter:");
    scanf("%d", &decimal);
    if (decimal <= 0)
    {
        printf("invalid number");
        return 0;
    }
    while (decimal > 0)
    {
        reminder = decimal % 8;
        octal += reminder * place;
        decimal /= 8;
        place *= 10;
    }
    printf("octal equivalent: %d", octal);
    // int n, reminder = 0, deviser = 8, i = 0, a[15], count = 0;
    // printf("enter");
    // scanf("%d", &n);
    // while (n > 0)
    // {
    //     reminder = n % deviser;
    //     a[i] = reminder;
    //     n /= deviser;
    //     i++;
    //     count++;
    // }
    // for (int i = count - 1; i >= 0; i--)
    // {
    //     printf("%d", a[i]);
    // }
    return 0;
}