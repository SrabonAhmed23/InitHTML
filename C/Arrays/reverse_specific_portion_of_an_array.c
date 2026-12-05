#include<stdio.h>
void Reverse(int arr[], int x, int y){
        for(int i=x, j=y; i<=j; i++,j--){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}
int main(){
     int k,n, arr[20] = {1,2,3,4,5,6,7};
    printf("How many elements are there in the Array? : ");
    scanf("%d", &n);
    printf("How many steps do you want to take? : ");
    scanf("%d",&k);
    if(k>n){
        k = k%n;
    }
    Reverse(arr, 0, n-1);
    Reverse(arr, 0, k-1);
    Reverse(arr, k, n-1);
    for(int i=0; i<7; i++){
        printf("%d ",arr[i]);
    }

    return 0;
}