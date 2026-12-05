#include<stdio.h>
    int main(){
     int a, b, c;
        printf("Enter your 1st number : ");
        scanf("%d", &a);
        printf("Enter your 2st number : ");
        scanf("%d", &b);
        printf("Enter your 3st number : ");
        scanf("%d", &c);
    if (a>b && a>c){
        printf("%d is the greatest number", a);
    }
    else if(b>c && b>a) {
        printf("%d is the greatest number", b);
    }
    else if(c>a && c>b) {
        printf("%d is the greatest number", c);
    }
    return 0;
}
