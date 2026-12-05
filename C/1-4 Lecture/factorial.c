#include<stdio.h>
int main(){
    int n;
     printf("Enter number : ");
     scanf("%d", &n);
     int result = 1;
     for(int i = 1; i<= n; i++){
        result = result * i;
        printf("The factorial of %d is : %d \n", i, result);
     }
    return 0;
}