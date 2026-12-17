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
    r b, a, c;
    a.pages = 333;
    a.price = 88.5;
    strcpy(a.name, "general english");
    b = a;        // ab b m a ki sari details store ho gyi
    c = a;        // or modify kerne ke liye pure
    b.pages = 66; // kerna padta h
    // hum if(a==b) karke compare nhi kar skte
    printf("%d\n", b.pages);
    printf("%f\n", b.price);
    printf("%s\n", b.name);
    return 0;
}