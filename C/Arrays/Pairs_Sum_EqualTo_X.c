#include<stdio.h>
int main(){
    int x;
    printf("Enter Number : ");
    scanf("%d",&x);
    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int TotalPairs = 0;
    for( int i = 0; i<20; i++){
        for(int j = i+1; j<20; j++){
            if(arr[i] + arr[j] == x){
                TotalPairs++;
                printf("(%d,%d)\n", arr[i],arr[j]);
            }
        }
    }
    printf("Total Pairs : %d",TotalPairs);
    return 0;
}