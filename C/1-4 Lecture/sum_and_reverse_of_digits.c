#include<stdio.h>
int main(){
    int n, r = 0, sum = 0;
    printf("Enter your number : ");
    scanf("%d", &n);

    while( n > 0 && n!=0){
        r = r + (n%10);
        sum = sum + (n%10);
        r = r*10;
        n = n/10;
        
    }
        r = r/10;
        printf("%d \n", r);
        printf("%d", sum);

    return 0;
}