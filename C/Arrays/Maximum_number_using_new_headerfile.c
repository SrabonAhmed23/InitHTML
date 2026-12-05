#include<stdio.h>
#include<limits.h>
int main(){
     int n;
    printf("How many inputs should you intend to Enter? : ");
    scanf("%d",&n);
    int arr[n];
    int maximum = INT_MIN;
    for(int i=0; i<n; i++){
        printf("Enter %dth Number input : ",i+1);
        scanf("%d", &arr[i]);
        if( maximum < arr[i]){
            maximum = arr[i];
        }
    }
     printf("Maximum is : %d",maximum);
    return 0;
}