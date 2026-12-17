#include <stdio.h>
#include <stdlib.h>
void rev(int arr[], int n, int m)
{
    // hum for m bhi do varaible use kar skte h
    for (int i = n, j = m; i < j; i++, j--)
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
    int k, n;
    printf("enter the size of array : ");
    scanf("%d", &n);
    printf("enter the size of swapoing : ");
    scanf("%d", &k);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter element %d : ", i + 1);
        scanf("%d", &arr[i]);
    }
    rev(arr, 0, n - 1);
    rev(arr, 0, k - 1);
    rev(arr, k, n - 1);
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}