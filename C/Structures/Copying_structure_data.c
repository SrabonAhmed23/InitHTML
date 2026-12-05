#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
        int hp,attack,speed;
        char tier, name[15];
    } pokemon;
    pokemon a,b,c;
    a.attack = 100;
    a.hp = 100;
    a.speed = 58;
    a.tier = 'A';
    strcpy(a.name,"Doraemon");
    b = a; //Copy the value of other structure just by assigning
    printf("%d",a.hp);

    return 0;
}