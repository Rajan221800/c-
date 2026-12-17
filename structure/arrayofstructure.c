#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    system("cls");
    typedef struct pokemon
    {
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];
    } pokemon;
    pokemon arr[3];
    arr[0].attack = 50;
    arr[0].hp = 100;
    arr[0].speed = 30;
    arr[0].tier = 'A';
    strcpy(arr[0].name, "Pikachu");
    arr[1].attack = 88;
    arr[1].hp = 140;
    arr[1].speed = 70;
    arr[1].tier = 'S';
    strcpy(arr[1].name, "ichigo");
    arr[2].attack = 65;
    arr[2].hp = 170;
    arr[2].speed = 190;
    arr[2].tier = 'X';
    strcpy(arr[2].name, "Naruto");
    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", arr[i].name);
        printf("Attack = %d\n", arr[i].attack);
        printf("Hp=%d\n", arr[i].hp);
        printf("Tier=%c\n", arr[i].tier);
    }
    return 0;
}