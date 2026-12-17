#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int num;

    srand(time(0));

    num = rand() % 100 + 1;
    int no_of_gusses = 0, gussed;

    do
    {
        printf("enter : ");
        scanf("%d", &gussed);
        if (gussed < num)
        {
            printf("higher no. please\n ");
        }
        else if (gussed > num)
        {
            printf("lower no. please\n");
        }
        else
        {
            printf("congratulations\n");
        }
        no_of_gusses++;
    } while (gussed != num);
    printf("you gussed after %d try", no_of_gusses);

    return 0;
}