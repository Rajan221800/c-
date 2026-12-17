#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    system("cls");
    typedef struct book
    {
        char name[50];
        float price;
        int pages;
    } r;
    r b;
    r a;
    r c;
    b.price = 56.55;
    b.pages = 566;
    strcpy(b.name, "problem solving");
    a.pages = 333;
    a.price = 88.5;
    strcpy(a.name, "general english");
    c.pages = 99;
    c.price = 80.45;
    strcpy(c.name, "IKS");
    printf("%d\n", a.pages);
    printf("%f\n", a.price);
    printf("%s\n", a.name);
    return 0;
}