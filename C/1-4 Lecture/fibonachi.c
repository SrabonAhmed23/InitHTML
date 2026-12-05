#include<stdio.h>
int main(){
    int n;
    printf("Enter number : ");
    scanf("%d", &n);
    int a = 0, b = 1, sum = 1;
    for ( int i = 1; i <= n-2; i++){
        sum = a + b;
        a = b;
        b = sum;
    }
    printf("%d", sum);
    return 0;
}