#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int sum = 0;
    int arr[10] = {4, 3, 5, 6, 3, 6, 7, 6, 1, 8};
    for (int i = 0; i < 10; i++)
    {
        sum += arr[i];
    }
    int sum2 = 0;
    sum2 = 10 * (10 + 1) / 2; // this is formula of sum of all number
    int mn = 0;
    mn = sum2 - sum;
    printf("%d is the missing number", mn);
    return 0;
}