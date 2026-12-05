#include<stdio.h>
int main(){
    int a;
    printf("Enter your number : ");
    scanf("%d", &a);
    for(int i=1; i<=10; i++){
        printf("Table here: %d \n", i * a);
    }
    return 0;
}