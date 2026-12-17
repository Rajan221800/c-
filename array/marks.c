#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int arr[5];
    for (int i = 0; i < 5; i++)
    {
        printf("enter %d element", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] < 35)
            printf("%d ", arr[i]);
    }
    return 0;
}