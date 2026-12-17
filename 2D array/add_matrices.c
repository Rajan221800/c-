#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int r1, r2, c1, c2;
    printf("enter f mat r:");
    scanf("%d", &r1);
    printf("sec f mat c:");
    scanf("%d", &c1);
    printf("sec mat r:");
    scanf("%d", &r2);
    printf("sec mat c:");
    scanf("%d", &c2);
    int a[r1][c1];
    int b[r2][c2];
    if (r1 != r2 || c1 != c2)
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
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                scanf("%d", &b[i][j]);
            }
        }
        // int c[r1][c1];
        // for (int i = 0; i < r1; i++)
        // {
        //     for (int j = 0; j < c1; j++)
        //     {
        //         c[i][j] = a[i][j] + b[i][j];
        //     }
        // }
        printf("addition of the matrix is this :\n");
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                printf("%d ", a[i][j] + b[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}