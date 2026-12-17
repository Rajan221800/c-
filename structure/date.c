#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
int main()
{
    system("cls");
    typedef struct date
    {
        int day;
        int month;
        int year;
    } date;
    date a, b;
    a.day = 1;
    a.month = 1;
    a.year = 2008;
    b.day = 1;
    b.month = 1;
    b.year = 2008;
    bool flag = true;
    if (a.day != b.day)
        flag = false;
    if (a.month != b.month)
        flag = false;
    if (a.year != b.year)
        flag = false;
    if (flag == true)
        printf("dates are equal");
    else
        printf("not equal");
    return 0;
}