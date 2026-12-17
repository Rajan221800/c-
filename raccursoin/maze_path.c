#include <stdio.h>
#include <stdlib.h>
int maze(int n, int m)
{
    int rightways = 0;
    int leftways = 0;
    if (n == 1 || m == 1)
        return 1;
    if (n == 1)
    { // cannot go down
        rightways += maze(n, m - 1);
    }
    if (m == 1)
    { // cannot go right
        leftways += maze(n - 1, m);
    }
    if (n > 1 && m > 1)
    {
        rightways += maze(n, m - 1);
        leftways += maze(n - 1, m);
    }
    int total = rightways + leftways;
    return total;
}

int main()
{
    system("cls");
    int n, m;
    printf("enter row");
    scanf("%d", &n);
    printf("enter comlumn");
    scanf("%d", &m);
    int path = maze(n, m);
    printf("%d", path);
    return 0;
}