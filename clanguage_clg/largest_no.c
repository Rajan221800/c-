#include <stdio.h>
int main()
{
    int i, n, largest;
    printf("enetr no. of elements :");
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        printf("enter element %d :", i + 1);
        scanf("%d", &a[i]);
    }
    largest = a[0];
    for (i = 1; i < n; i++)
    {
        if (largest < a[i])
        {
            largest = a[i];
        }
    }
    printf("largest elemenet is %d", largest);

    return 0;
}
