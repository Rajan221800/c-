#include <stdio.h>
void japan()
{
    printf("you are in japan"); // koi bhi function ko main ke upar likhte
    // sabko ek ek karke uske upar hona chahiye
    // jisko call karte h usko caller ke upar hi rakhte h
    return;
}
void usa()
{
    printf("you are in usa\n");
    japan();
    return;
}
void india()
{
    printf("you are in india\n");
    usa();
    return;
}
int main()
{
    system("cls");
    india();

    return 0;
}