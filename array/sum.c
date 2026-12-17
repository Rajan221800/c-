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
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += arr[i];
    }
    printf("%d ", sum);
    return 0;
}