#include<stdio.h>
int main(){
    int arr[2][2] = {{1,1},{1,1}};
    int brr[2][2] = {{1,1},{1,1}};
    int sum = 0;
    for(int i = 0; i<2; i++){
        for(int j = 0; j<2; j++){
            sum = sum + arr[i][j] + brr[i][j];
            arr[i][j] = arr[i][j] + brr[i][j];
        }
    }
       for(int i = 0; i<2; i++){
        for(int j = 0; j<2; j++){
        printf("%d ",arr[i][j]);
        }
        printf("\n");
       }
        printf("%d",sum);
    return 0;
}