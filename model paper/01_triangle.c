#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int i, j, rows;
    // asl the user for the number of rows
    printf("enter the number of rows");
    scanf("%d", &rows);
    // out put loop for each row
    for (i = 1; i <= rows; i++)
    {
        // inner loop for to print spaces
        for (j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }
        // inner loop to print stars
        for (j = 1; j <= (2 * i - 1); j++)
        {
            printf("*");
        }
        // move to thr next line after each row
        printf("\n");
    } // exam m sabka output likhna h
    return 0;
}