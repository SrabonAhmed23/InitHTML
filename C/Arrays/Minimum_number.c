#include<stdio.h>
#include<limits.h>
int main(){
     int n;
    printf("How many inputs should you intend to Enter? : ");
    scanf("%d",&n);
    int arr[n];
    int minimum = INT_MAX;
    for(int i=0; i<n; i++){
        printf("Enter %dth Number input : ",i+1);
        scanf("%d", &arr[i]);
        if( minimum > arr[i]){
            minimum = arr[i];
        }
    }
     printf("Minimum is : %d",minimum);
    return 0;
}