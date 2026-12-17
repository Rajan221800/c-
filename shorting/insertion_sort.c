#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int a[7] = {5, 3, 6, 2, 1, 4, 7};
    printf("given array\n");
    for (int i = 0; i < 7; i++)
    {
        printf("%d ", a[i]);
    }
    for (int i = 1; i < 7; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if (a[j] < a[j - 1])
            {
                int temp = a[j];
                a[j] = a[j - 1];
                a[j - 1] = temp;
            }
        }
    }
    printf("\nsorted array\n");
    for (int i = 0; i < 7; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}