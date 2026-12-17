#include <stdio.h>
#include <stdlib.h>
int count = 0;
void tower(int n, char s, char h, char d)
{
    if (n == 0)
        return;
    tower(n - 1, s, d, h);
    printf("%c -> %c\n", s, d);
    count++;
    tower(n - 1, s, h, d);
    return;
}
int main()
{
    system("cls");
    int n;
    printf("enter :");
    scanf("%d", &n);
    tower(n, 'A', 'B', 'C');
    printf("total count %d", count);
    return 0;
}