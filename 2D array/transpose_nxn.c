#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int n;
    printf("enter order :");
    scanf("%d", &n);
    int arr[n][n];
    printf("enter elements :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    // tranpose
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        { // do baar intechange no hone ke liye loop ko i tak chalayenge
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    // for (int i = 0; i < n; i++)second method
    // {
    //     for (int j = 0; j <= i; j++)
    //     {
    //         int temp = arr[i][j];
    //         arr[i][j] = arr[j][i];
    //         arr[j][i] = temp;
    //     }
    // }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}