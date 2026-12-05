#include<stdio.h>
int main(){
    int x,count = 0;
    printf("Enter Number : ");
    scanf("%d",&x);
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    for (int i = 0; i<10; i++){
        if(arr[i] > x){
            count++;
        }
    }
    printf("%d",count);
    return 0;
}