#include<stdio.h>
#include<limits.h>
int main(){
    int arr[2][2] = {{2,2},{9,20}};
    int maximum = INT_MIN;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
        if( maximum < arr[i][j]){
            maximum = arr[i][j];
        }
        }
    }
     printf("Maximum is : %d",maximum);
    return 0;
}