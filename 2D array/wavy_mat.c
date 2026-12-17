#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int r, c;
    printf("enter the order :");
    scanf("%d", &r);
    scanf("%d", &c);
    int arr[r][c];
    printf("enter elements :");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("the wavy matrix is this :\n");
    for (int i = 0; i < r; i++)
    {
        if (i % 2 == 0)
        {
            for (int j = 0; j < c; j++)
            {
                printf("%d ", arr[i][j]);
            }
            printf("\n");
        }
        else
        {
            for (int j = c - 1; j >= 0; j--)
            {
                printf("%d ", arr[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}