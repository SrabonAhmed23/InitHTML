#include<stdio.h>
int main(){
    int n;
    printf("How many inputs should you intend to Enter? : ");
    scanf("%d",&n);
    int arr[n];
    long long Product = 1;
    for(int i=0; i<n; i++){
        printf("Enter %d Number input : ",i+1);
        scanf("%d", &arr[i]);
        Product = Product * arr[i];
    }
    printf("%lld",Product);
    return 0;
}