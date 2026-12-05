#include<stdio.h>
int main(){
    int arr[5];
    for(int i = 0;i<5;i++){
        scanf("%d",&arr[i]);
        if(arr[i] < 35){
            printf("Student Who Failed, Their Roll is : %d\n",i);
        }
    }
    return 0;
}