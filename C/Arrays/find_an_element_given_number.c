#include<stdio.h>
int main(){
    int arr[20] = {1,2,3,4,4,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int x;
    printf("Enter an element : ");
    scanf("%d",&x);
    for(int i = 0; i<20; i++){
        if(arr[i] == x){
            printf("Index is %d\n", i);
            break;
        }
    }
    return 0;
}