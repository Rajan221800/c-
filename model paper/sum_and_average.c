#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int sum = 0, n, count = 0;
    float avarage;
    printf("enter numbers to sum (enter -1 to stop)");
    while (1)
    {
        scanf("%d", &n);
        if (n == -1)
            break;
        sum += n;
        count++;
    }
    if (count > 0)
    {
        avarage = (float)sum / count;
        printf("sum = %d\n", sum);
        printf("avarage = %.2f\n", avarage);
    }
    else
        printf("no numbers were entered\n");
    return 0;
}