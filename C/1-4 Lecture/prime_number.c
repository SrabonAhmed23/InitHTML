#include<stdio.h>
int main(){
    int num, count = 0;
    printf("Enter Any Positive Number : ");
    scanf("%d",&num);
    if(num==1){
        printf("Not Prime Number");
    }
    else{
    for(int i = 2; i<num; i++){
        if(num%i==0){
            count++;
            break;
        }
    }
    if(count==0) printf("Prime Number");
    else printf("Not Prime Number");
    }
    return 0;
}