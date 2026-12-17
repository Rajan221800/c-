#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int choice;
    do
    {
        printf("menu:\n");
        printf("1. Find factorial of number\n");
        printf("2. check number is armstrong or not\n");
        printf("3. Exit\n");
        printf("enter your choice\n");
        scanf("%d", &choice);
        if (choice == 1)
        {
            int num, fact = 1;
            printf("enter a number");
            scanf("%d", &num);
            for (int i = 1; i <= num; i++)
            {
                fact *= i;
            }
            printf("factorial of %d is %d\n", num, fact);
        }
        else if (choice == 2)
        {
            int num, count = 0, orignal, digit, sum = 0;
            printf("enter the number :");
            scanf("%d", &num);
            orignal = num;
            while (num != 0)
            {
                count++;
                num /= 10;
            }
            int temp = orignal;
            while (temp != 0)
            {
                int power = 1;
                digit = temp % 10;
                for (int j = 1; j <= count; j++)
                {
                    power *= digit;
                }
                sum = sum + power;
                temp /= 10;
            }
            if (sum == orignal)
            {
                printf("the number is armstrong\n");
            }
            else
                printf("not\n");
        }
        else if (choice == 3)
        {
            break;
        }
        else
            printf("invalid number\n");
    } while (choice != 3);
    return 0;
}