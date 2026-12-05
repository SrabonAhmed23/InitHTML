#include<stdio.h>
int main(){
    int N;
    printf("Enter the Number of Students : ");
    scanf("%d",&N);
    int arr[N][4];
    for(int i = 0; i<N; i++){
        for(int j = 0; j<4; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    for(int i = 0; i<N; i++){
        for(int j = 0; j<4; j++){
            printf("%d ",arr[i][j]);
        }
    printf("\n");
    }
    return 0;
}