#include<stdio.h>
int main(){
    int n;
    int arr[n][n];
    printf("Enter Rows and Collumns : ");
    scanf("%d",&n);
    for(int i = 0; i <n; i++){
        for(int j = 0; j<n; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j<i; j++){
            int tempp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = tempp;
        }
    }
    for(int i = 0; i<n; i++){
        int j = 0;
        int k = n-1;
        while(j<k){
            int temp = arr[i][j];
            arr[i][j] = arr[i][k];
            arr[i][k] = temp;
            j++;
            k--;
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j<n; j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}