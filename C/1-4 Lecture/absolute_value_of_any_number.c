#include<stdio.h>
int main(){
    int a;
    printf("Enter a Number : ");
    scanf("%d",&a);
    if (a<0){
        a = a * (-1);
        printf("Your absolute number is %d", a);
    }
    return 0;
}
