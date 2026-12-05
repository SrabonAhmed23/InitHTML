#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main() {
    typedef struct pokemon {
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];
    } pokemon;

    typedef struct legendarypokemon {
        pokemon normal;
        char ability[10];
    } legendarypokemon;

    legendarypokemon mewtwo;
    strcpy(mewtwo.ability, "Pressure");
    mewtwo.normal.hp = 100;
    printf("%d",mewtwo.normal.hp);
    return 0;
}