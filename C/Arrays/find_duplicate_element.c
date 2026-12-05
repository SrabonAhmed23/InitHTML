#include<stdio.h>
int main(){
    int arr[10] ={1,2,3,4,5,6,7,8,6,10};
    for( int i = 0; i<10; i++){
        for( int j = i+1; j<10; j++ ){
            if(arr[i] == arr[j]){
                printf("%d Element is Duplicate here and both index are %d, %d",arr[i],i,j);
                break;
            }
        }
    }
    return 0;
}