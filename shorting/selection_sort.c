#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
int main()
{
    system("cls");
    int arr[7] = {7, 3, 5, 2, 6, 1, 4};
    int n = 7;
    printf("unsorted array :\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    // find minimum number
    for (int i = 0; i < n - 1; i++)
    {
        int index = -1;
        int min = INT_MAX;
        for (int j = i; j < n; j++)
        {
            if (min > arr[j])
            {
                min = arr[j];
                index = j;
            }
        }
        // for replacing minimum number to first element
        int temp = arr[index];
        arr[index] = arr[i];
        arr[i] = temp;
    }
    // for printing
    printf("\nsorted array :\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}