#include<stdio.h>
#include<limits.h>
int main(){
    int arr[2][2] = {{2,1},{9,20}};
    int minimum = INT_MAX;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
        if( minimum > arr[i][j]){
            minimum = arr[i][j];
        }
        }
    }
     printf("Minimum is : %d",minimum);
    return 0;
}