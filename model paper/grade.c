#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("cls");
    int marks;
    // input marks
    printf("entr marks :");
    scanf("%d", &marks);
    // if else ledder for grade assignment
    if (marks >= 90)
    {
        printf("Grade A\n");
    }
    else if (marks >= 75)
    {
        printf("Grade B\n");
    }
    else if (marks >= 50)
    {
        printf("Grade c\n");
    }
    else if (marks < 50)
    {
        printf("fail\n");
    }
    return 0;
}