#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int r1, r2, c1, c2;
    printf("enter first mat r:");
    scanf("%d", &r1);
    printf("sec first mat c:");
    scanf("%d", &c1);
    printf("sec mat r:");
    scanf("%d", &r2);
    printf("sec mat c:");
    scanf("%d", &c2);
    int a[r1][c1];
    int b[r2][c2];
    int res[r1][c2];
    if (c1 != r2)
    {
        printf("invalid matrix");
    }
    else
    {
        printf("enter elements of 1st mat:\n");
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }
        printf("enter elements of 2nd mat:\n");
        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                scanf("%d", &b[i][j]);
            }
        }
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                res[i][j] = 0;
                for (int k = 0; k < c1; k++)
                {
                    res[i][j] += a[i][k] * b[k][j];
                }
            }
        }
        printf("the matrix order is %d * %d\nthe multiplication matrix is :\n", r1, c2);
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                printf("%d ", res[i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}