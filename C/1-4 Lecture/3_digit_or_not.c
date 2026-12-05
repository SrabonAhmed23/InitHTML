#include<stdio.h>
    int main(){
     long long a;
        printf("Enter your number : ");
        scanf("%d", &a);
        if (a>99 && a<1000){
            printf("Yes, it is a 3 digit number");
        }
        else {
            printf("Not 3 digit number");
        }
    return 0;
}
