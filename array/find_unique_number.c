#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int arr[7] = {1, 2, 3, 4, 3, 2, 1};
    for (int i = 0; i < 7; i++)
    {
        int flag = 0;
        for (int j = 0; j < 7; j++)
        {
            if (i != j && arr[i] == arr[j])
            {
                flag = 1;
            }
        }
        if (flag == 0)
        {
            printf("%d is the missing number\n", arr[i]);
            break; // to find multiple unique number renove break
        }
    }
    return 0;
}