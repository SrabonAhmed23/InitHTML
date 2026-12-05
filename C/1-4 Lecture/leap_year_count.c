#include<stdio.h>
int main(){
    int a;
    printf("Enter a number, I'll check it for you if it is a leap year");
    scanf("%d", &a);
    if (a%4==0){
        printf("Yey! This year is a leap Year");
    }
    else {
        printf("Nah, Not this Year @_@");
    }
}
