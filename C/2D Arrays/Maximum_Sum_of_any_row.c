#include<stdio.h>
int main(){
    int arr[3][4] = {{5,6,7,8},{9,10,12,11},{13,14,15,16}};
    int MaxSum = 0, MaxIndex = 0;
    for(int i=0; i<3; i++){
        int sum = 0;
        for(int j = 0; j<4; j++){
            sum += arr[i][j];
        }
        if(MaxSum<sum){
            MaxSum = sum;
            MaxIndex = i;
        }
        printf("\n");
    }
    printf("%d %d",MaxSum,MaxIndex);
    return 0;
}