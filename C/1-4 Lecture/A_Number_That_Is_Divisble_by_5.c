#include<stdio.h>
int main(){
    int a;
    printf("Enter a Number : ");
    scanf("%d",&a);
    if(a%5==0){
        printf("Number you have entered is divisble by 5");
    }
    else {
        printf("Number you have entered is not divisble by 5, Sorry!");
    }
    return 0;
}