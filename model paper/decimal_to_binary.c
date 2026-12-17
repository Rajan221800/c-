
#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("cls");
    int n, i = 0, binary[32];
    printf("Enter a decimal number");
    scanf("%d", &n);
    if (n == 0)
    {
        printf("binary :0\n");
        return 0;
    }
    while (n > 0)
    {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }
    printf("binary :");
    for (int j = i - 1; j >= 0; j--)
    {
        printf("%d", binary[j]);
    }

    // int n, binary = 0, d, place = 1;

    // printf("enter: ");
    // scanf("%d", &n);

    // while (n != 0)
    // {
    //     d = n % 2;
    //     binary = binary + d * place;

    //     place *= 10;
    //     n /= 2;
    // }

    // printf("%d", binary);

    return 0;
}
