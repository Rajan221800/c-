#include <stdio.h>
int check(int n);
int main()
{
    int n, perfect;
    printf("enter ");
    scanf("%d", &n);
    perfect = check(n);
    if (perfect)
        printf("%d is perfect", n);
    else
        printf("%d is not perfect", n);
    return 0;
}
int check(num)
{
    int sum = 0;
    for (int i = 1; i < num; i++)
    {
        if (num % i == 0)
            sum += i;
    }
    return (sum == sum && num != 0);
}
