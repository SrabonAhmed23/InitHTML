#include<stdio.h>
#include<limits.h>
int main(){
    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int Maximum = INT_MIN;
    int SecondMaximum = INT_MIN;
    for(int i=0; i<20; i++){
        if( Maximum < arr[i]){
            Maximum = arr[i];
        }
    }
    for(int i=0; i<20; i++){
        if( arr[i] != Maximum && SecondMaximum < arr[i]){
            SecondMaximum = arr[i];
        }
    }
    printf("Maximum is : %d\n",Maximum);
    printf("Second Maximum is : %d",SecondMaximum);
    return 0;
}