
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <limits.h>
#include <stdlib.h>

int main()
{
    system("cls");

    char num[100], result[100];
    int b1, b2, digit;
    unsigned long long decimal = 0;
    int i, j = 0;

    // Step 1: Input
    printf("Enter a number: ");
    scanf("%99s", num);

    printf("Enter source base (2-16): ");
    scanf("%d", &b1);

    printf("Enter target base (2-16): ");
    scanf("%d", &b2);

    // Step 2: Validation
    if (b1 < 2 || b1 > 16 || b2 < 2 || b2 > 16)
    {
        printf("Invalid base!");
        return 1;
    }

    // Step 3: Convert source base to decimal
    for (i = 0; num[i] != '\0'; i++)
    {
        char ch = toupper(num[i]);

        if (ch >= '0' && ch <= '9')
            digit = ch - '0';
        else if (ch >= 'A' && ch <= 'F')
            digit = ch - 'A' + 10;
        else
        {
            printf("Invalid digit!");
            return 1;
        }

        if (digit >= b1)
        {
            printf("Digit not valid for source base!");
            return 1;
        }

        if (decimal > (ULLONG_MAX - digit) / b1)
        {
            printf("Number is too large!");
            return 1;
        }

        decimal = decimal * b1 + digit;
    }

    // Step 4: Convert decimal to target base
    if (decimal == 0)
        result[j++] = '0';

    while (decimal > 0)
    {
        digit = decimal % b2;

        if (digit < 10)
            result[j++] = digit + '0';
        else
            result[j++] = digit - 10 + 'A';

        decimal /= b2;
    }

    // Step 5: Reverse the result
    result[j] = '\0';

    for (i = 0; i < j / 2; i++)
    {
        char temp = result[i];
        result[i] = result[j - i - 1];
        result[j - i - 1] = temp;
    }

    // Step 6: Display result
    printf("Converted number: %s\n", result);
    /*
    DRY RUN:

    Input:
    num = 1010
    b1 = 2
    b2 = 16

    STEP 1: Convert Binary to Decimal

    Initially:
    decimal = 0

    i = 0:
    digit = 1
    decimal = 0 * 2 + 1 = 1

    i = 1:
    digit = 0
    decimal = 1 * 2 + 0 = 2

    i = 2:
    digit = 1
    decimal = 2 * 2 + 1 = 5

    i = 3:
    digit = 0
    decimal = 5 * 2 + 0 = 10

    Decimal = 10

    STEP 2: Convert Decimal to Base 16

    decimal = 10

    digit = 10 % 16 = 10
    A is stored in result[0]

    decimal = 10 / 16 = 0

    STEP 3: Reverse Result

    Only one character A.
    No change required.

    STEP 4: Final Output

    Converted number = A

    */
    return 0;
}
