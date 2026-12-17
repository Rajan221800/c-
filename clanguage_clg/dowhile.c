#include <stdio.h>
int main()
{
    int a, i = 1;
    printf("enter:");
    scanf("%d", &a);
    do
    {
        printf("i love you %d\n", i);
        i++;
    } while (i <= a);

    return 0;
}
