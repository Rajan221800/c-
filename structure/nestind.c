#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    // system("cls");
    typedef struct soulreaper
    {
        int power;
        char rank;
        int speed;
    } soulreaper;
    typedef struct fullbringer
    {
        soulreaper basic;
        char ability[100];
    } fullbringer;
    typedef struct ichigo
    {
        fullbringer hollowed;
        char bankai[100];
    } ichigo;
    ichigo bankaii;
    strcpy(bankaii.bankai, "getsuga tenso");
    strcpy(bankaii.hollowed.ability, "final hollow form");
    bankaii.hollowed.basic.power = 500;
    bankaii.hollowed.basic.rank = 'S';
    bankaii.hollowed.basic.speed = 500;
    return 0;
}