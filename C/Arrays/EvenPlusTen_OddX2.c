#include<stdio.h>
int main(){
    int arr[10] = {1,2,3,4,5,6,7,8};
    for (int i = 0; i<8; i++){
        if(i==0 || i%2==0){
            arr[i] = arr[i] + 10;
        }
        else {
            arr[i] = arr[i] * 2;
        }
    }
    for (int i = 0; i<8; i++){
        printf("%d \n",arr[i]);
    }
    return 0;
}