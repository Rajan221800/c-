#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    int rev[7];
    for (int i = 0; i < 7; i++)
    {
        rev[i] = arr[6 - i];
    }
    for (int i = 0; i < 7; i++)
    {
        printf("%d ", rev[i]);
    }
    return 0;
}