#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int r, c;
    printf("enter no. of row");
    scanf("%d", &r);
    printf("enter no. of column");
    scanf("%d", &c);
    int arr[r][c];
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            // printf("enter r(%d),column(%d) :", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < c; i++) // transpoe ke liye loop ko c or j ko r tak chlao or
    {                           // i or j ko interchnage kar do
        for (int j = 0; j < r; j++)
        {
            printf("%d", arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}