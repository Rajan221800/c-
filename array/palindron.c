#include <stdio.h>
#include <stdlib.h>
void palindrone(int arr[], int n)
{
    int flag = 1;
    // hum for m bhi do varaible use kar skte h
    for (int i = 0, j = n - 1; i < j; i++, j--)
    {
        if (arr[i] != arr[j])
        {
            flag = 0;
        }
    }
    if (flag == 1)
    {
        printf("this is palinderone");
    }
    else
        printf("not");
    return;
}
int main()
{
    system("cls");
    int n;
    printf("enter array size");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("enter %d element", i + 1);
        scanf("%d", &arr[i]);
    }
    palindrone(arr, n);

    return 0;
}