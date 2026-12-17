#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    system("cls");
    typedef struct students
    {
        int totalmarks;
        char grade;
        float par;
        char name[15];

    } st;
    st arr[3];
    strcpy(arr[0].name, "Rajan");
    arr[0].grade = 'A';
    arr[0].par = 79.2;
    arr[0].totalmarks = 398;
    strcpy(arr[1].name, "Arjun");
    arr[1].grade = 'A';
    arr[1].par = 79.2;
    arr[1].totalmarks = 398;
    strcpy(arr[2].name, "Himanshu");
    arr[2].grade = 'A';
    arr[2].par = 79.2;
    arr[2].totalmarks = 398;
    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", arr[i].name);
        printf("Grade :%c\n", arr[i].grade);
        printf("Parcantage :%.4f\n", arr[i].par);
        printf("Total marks :%d\n\n", arr[i].totalmarks);
    }
    return 0;
}