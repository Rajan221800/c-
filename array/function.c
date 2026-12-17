#include <stdio.h>
#include <stdlib.h>
void swap(int x[])
{
    int temp = x[0];
    x[0] = x[1]; // agar hum array pas karte h to reference pas hota na ki sief value
    x[1] = temp; // kuch bhi change karne par array change hoga
    return;
}
int main()
{
    system("cls");
    int arr[2] = {3, 5};
    swap(arr);
    printf("%d\n", arr[0]);
    printf("%d", arr[1]);
    return 0;
}