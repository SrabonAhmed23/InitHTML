#include<stdio.h>
int main(){
    struct pokemon{
        int hp;
        int attack;
        char name[20];
        int speed;
    };
    struct pokemon Pikachu;
    printf("Give Health : ");
    scanf("%d",&Pikachu.hp);
    printf("Give Attack : ");
    scanf("%d",&Pikachu.attack);
    printf("Give Speed : ");
    scanf("%d",&Pikachu.speed);
    printf("Give Name : ");
    scanf("%s",Pikachu.name);
    printf("%d\n",Pikachu.hp);
    printf("%d\n",Pikachu.attack);
    printf("%d\n",Pikachu.speed);
    printf("%s\n",Pikachu.name);
    return 0;
}