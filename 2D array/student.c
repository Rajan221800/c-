#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int r, c; // code m sirf row ko 4 or column ko 2 hi dalna h tabhi code thik se run karega
    printf("enter no. of row");
    scanf("%d", &r);
    printf("enter no. of column");
    scanf("%d", &c);
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("enter r(%d),column(%d) :", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < r; i++)
    {
        if (i == 0)
        {
            printf("Rajan :");
        }
        if (i == 1)
        {
            printf("himanshu :");
        }
        if (i == 2)
        {
            printf("arjun :");
        }
        if (i == 3)
        {
            printf("Dhruv :");
        }

        for (int j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}