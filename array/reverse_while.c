#include <stdio.h>
#include <stdlib.h>
void rev(int arr[])
{
    int i = 0, j = 6; // hum for m bhi do varaible use kar skte h
    for (int i = 0, j = 6; i < j; i++, j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main()
{
    system("cls");
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    rev(arr);
    for (int i = 0; i < 7; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}