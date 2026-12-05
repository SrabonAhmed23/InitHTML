#include<stdio.h>
#include<limits.h>
int main(){
    int arr[2][2] = {{2,2},{9,20}};
    int maximum = INT_MIN;
    int MaxCol = 0, MaxRow = 0;
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
        if( maximum < arr[i][j]){
            maximum = arr[i][j];
            MaxRow = i;
            MaxCol = j;
        }
        }
    }
    if(MaxRow != 0 && MaxCol != 0){
        printf("%d\n",maximum);
        printf("(%d,%d)",MaxRow,MaxCol);
    }
    return 0;
} 