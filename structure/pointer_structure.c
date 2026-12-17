#include <stdio.h>
#include <stdlib.h>
typedef struct soulreaper
{
    int power;
    char rank;
    int speed;
} soulreaper;
void change(soulreaper *a) // pass by reference karne ke liye use pointers
{
    a->power = 1000; // pointer m *a ki jagah ye bhi kar skte h
    (*a).rank = 'X';
    a->speed = 600;
    return;
}
int main() // hum pointer ka use value dene ke liye bhi kar skte h or accesr karne ke liye bhi
{
    system("cls");
    soulreaper ichigo = {500, 'S', 300};
    // or isme string ko direct initialise kar skte h strcpy() karne ki zarurat nhi h
    //  hum is array ki tarah bhi initialize kar skte h
    // bas order dhyan m rkhna h
    //   ichigo.power = 500;
    //   ichigo.rank = 'S';
    //   ichigo.speed = 300;
    printf("%d\n", ichigo.power);
    printf("%c\n", ichigo.rank);
    printf("%d\n\n", ichigo.speed);
    // hume ichigo ki details change karni h to vahi pas karenge
    change(&ichigo);
    printf("%d\n", ichigo.power);
    printf("%c\n", ichigo.rank);
    printf("%d\n", ichigo.speed);
    return 0;
}