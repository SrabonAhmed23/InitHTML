#include<stdio.h>
int main(){
    int arr[5];
    for(int i = 0;i<5;i++){
        scanf("%d",&arr[i]);
    }
    for( int i = 4; i>-1;i--){
        printf(" Numbers are : %d\n",arr[i]);
    }
    return 0;
}