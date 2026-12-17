#include <stdio.h>
int main()
{
    int i, j, r, c;
    printf("enter row");
    scanf("%d", &r);
    printf("enter column");
    scanf("%d", &c);
    for (i = 1; i <= r; i++)
    {
        for (j = 1; j <= c; j++)
        {
            if (i == 1 || j == 1 || i == r || j == c)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
