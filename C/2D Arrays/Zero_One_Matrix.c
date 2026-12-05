#include<stdio.h>
int main(){
    int arr[3][4] = {{1,0,1,1},{0,1,0,1},{1,1,1,1}};
    int MaxCount = 0, MaxIndex = 0;
    for(int i=0; i<3; i++){
        int count = 0;
        for(int j = 0; j<4; j++){
            if(arr[i][j]==1){
                count++;
            }
        }
        if(MaxCount<count){
            MaxCount = count;
            MaxIndex = i;
        }
        printf("\n");
    }
    printf("%d",MaxIndex);
    return 0;
}