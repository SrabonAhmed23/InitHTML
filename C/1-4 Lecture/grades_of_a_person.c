#include<stdio.h>
    int main(){
     int a;
        printf("Enter your obtained number : ");
        scanf("%d", &a);
    if(a>=80 && a<=100){
        printf("it's 'A+'");
    }
    else if(a>=60 && a<=80) {
        printf("it's 'B'");
    }
    else if(a>=40 && a<=60) {
        printf("it's 'C'");
    }
    else if(a>=33 && a<=40) {
        printf("it's 'D'");
    }
    else {
        printf("FAILED");
    }

    return 0;
}
