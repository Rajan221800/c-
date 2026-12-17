#include <stdio.h>
int main()
{
    int i, n, a[50];
    printf("enter ");
    scanf("%d ", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("\n row");
    for (i = 0; i < n; i++)
    {
        printf("\ta[%d]=%d ", i, a[i]);
    }

    return 0;
}
