#include <stdio.h>
#include <stdlib.h>
typedef struct soulreaper
{
    int power;
    char rank; // structer ko funtion m call karne ke liye
    int speed; // main funtion ke bahar(globly) declare karna hota h
} soulreaper;
void function(soulreaper a)
{
    printf("%d", a.power);
}
int main() // ye paas by value hota h pas by reference nhi
{          // yani ki agar kisi funtion m paas karne par change kare real value change nhi hogi
    system("cls");
    soulreaper ichigo;
    ichigo.power = 77;
    ichigo.rank = 'S';
    ichigo.speed = 200;
    function(ichigo);

    return 0;
}