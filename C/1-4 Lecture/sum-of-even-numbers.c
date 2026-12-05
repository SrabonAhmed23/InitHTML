#include<stdio.h>
int main(){
    int n;
    printf("Enter the numbers you want some of : ");
    scanf("%d", &n);
    int sum = 0, LastDigit = 0;
    while (n!=0){
        LastDigit = n%10;
        if (LastDigit % 2==0){
          sum = sum + LastDigit;
        }
        n = n/10;
    }
    printf("Your sum is : %d", sum);
    return 0;
}