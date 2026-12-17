#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
int main()
{
    system("cls");
    int arr[5] = {5, 4, 2, 3, 1};
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }
    // bubble short
    for (int i = 0; i < n - 1; i++) // flag for reduse unneccery loops in already shorted array
    {
        bool flag = true;
        for (int j = 0; j < n - 1 - i; j++) //-i for optimising
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = false;
            }
        }
        if (flag == true)
            break;
    }
    printf("\n");
    printf("this is assending order\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }
    for (int i = 0; i < n - 1; i++) // flag for reduse unneccery loops in already shorted array
    {
        bool flag = true;
        for (int j = 0; j < n - 1 - i; j++) //-i for optimising
        {
            if (arr[j] < arr[j + 1]) // we are just inverted greater than condition
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                flag = false;
            }
        }
        if (flag == true)
            break;
    }
    printf("\n");
    printf("this is dessending order\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }
    return 0;
}