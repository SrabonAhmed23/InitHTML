#include<stdio.h>
int main(){
    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,5,4,3,2,1};
    for(int i = 0, j=19; i<j ; i++,j--){
        if(arr[i]==arr[j]){
            printf("Indexs are : %d & %d\n",i,j);
        }
        else{
            printf("Not Palindrome");
            break;
        }
    }
    return 0;
}