#include<stdio.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
    } pokemon;
    
    pokemon arr[10];
    arr[0].hp = 50; //arr[0] means First Pokemon and there are 10(because of array's 10 size)
    arr[0].attack = 100;
    arr[0].speed = 96;
    arr[0].tier = 'A';

    printf("%d",arr[0].hp);
    return 0;
}