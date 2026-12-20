#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int n, i;
    printf("enter a positive to factorise;");
    if (scanf("%d", &n) != 1 || n < 2)
    {
        printf("invalid input please enter a integer greater than 1");
        return 1;
    }
    printf("prime factorisation of %d are:", n);
    for (i = 2; i * i <= n; i++)
    {
        while (n % i == 0)
        {
            printf("%d ", i);
            n /= i;
        }
    }
    if (n > 1)
    {
        printf("%d", n);
        printf("\n");
    } /*
 DRY RUN:
 Input: n = 60

 Initial:
 n = 60, i = 2

 Step 1:
 i = 2
 60 % 2 == 0
 Print 2
 n = 60 / 2 = 30

 Step 2:
 i = 2
 30 % 2 == 0
 Print 2
 n = 30 / 2 = 15

 Step 3:
 i = 3
 15 % 3 == 0
 Print 3
 n = 15 / 3 = 5

 Step 4:
 i = 4
 4 * 4 <= 5 (FALSE)
 For loop stops.

 Step 5:
 n > 1 (TRUE)
 Print 5

 OUTPUT:
 2 2 3 5

 Prime Factorisation:
 60 = 2 * 2 * 3 * 5
 */
    return 0;
}