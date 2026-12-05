#include<stdio.h>
int main(){
    int sum = 0, n;
    printf("Enter your number : ");
    scanf("%d", &n);
    for ( int i = 1; i<=n ; i++){
        if ( i % 2 == 0) {
            sum = (n/2) * (-1);
        }
        else {
            sum = sum + i;
        }
    }
    printf("The sum is : %d", sum);
    return 0;
}