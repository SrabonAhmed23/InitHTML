#include<stdio.h>
#include<limits.h>
int main(){
    int arr[2][2] = {{2,2},{9,20}};
    int minimum = INT_MAX;
    int MinCol = 0, MinRow = 0;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
        if( minimum > arr[i][j]){
            minimum = arr[i][j];
            MinRow = i;
            MinCol = j;
        }
        }
    }
        printf("%d\n",minimum);
        printf("(%d,%d)",MinRow,MinCol);
    return 0;
} 