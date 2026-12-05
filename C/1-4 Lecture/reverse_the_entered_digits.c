#include<stdio.h>
int main(){
    int n, r = 0;
    printf("Enter your number : ");
    scanf("%d", &n);

    while( n > 0){
        r = r*10; 
        r = r + (n%10); 1
        n = n/10; 
    }
        printf("%d", r);

    return 0;
}
/*      Take the Last Digit at the starting then *10 it. 
        then removes the last digit. then plus it with the 2nd last digit    */