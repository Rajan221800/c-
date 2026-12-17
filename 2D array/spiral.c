#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int r, c;
    printf("enter row:");
    scanf("%d", &r);
    printf("enter column :");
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
    int minr = 0;
    int maxr = r - 1;
    int minc = 0;
    int maxc = c - 1;
    int totalsteps = r * c;
    int count = 0;
    while (count < totalsteps)
    {
        for (int j = minc; j <= maxc; j++)
        {
            printf("%d ", arr[minr][j]);
            count++;
        }
        minr++;
        if (count >= totalsteps)
            break;

        for (int i = minr; i <= maxr; i++)
        {
            printf("%d ", arr[i][maxc]);
            count++;
        }
        maxc--;
        if (count >= totalsteps)
            break;
        for (int j = maxc; j >= minc; j--)
        {
            printf("%d ", arr[maxr][j]);
            count++;
        }
        maxr--;
        if (count >= totalsteps)
            break;
        for (int i = maxr; i >= minr; i--)
        {
            printf("%d ", arr[i][minc]);
            count++;
        }
        minc++;
    }
    return 0;
}