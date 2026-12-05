#include<stdio.h>
#include<limits.h>

int main(){
    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int SecondMaximum = INT_MIN;
    int Maximum = INT_MIN;
    for(int i=0; i<20; i++){
        if(Maximum<arr[i]){
            SecondMaximum = Maximum;
            Maximum = arr[i];
        }
        else if(SecondMaximum<arr[i] && Maximum!=arr[i]){
            SecondMaximum = arr[i];
        }
    }
    printf("Maximum Number is : %d \n Second Maximum Number is : %d",Maximum,SecondMaximum);
    return 0;
}