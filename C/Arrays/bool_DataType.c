#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    bool flag = false;
    int x,y;
    printf("Enter an element : ");
    scanf("%d",&x);
    for(int i = 0; i<20; i++){
        if(arr[i] == x){
            y = i;
            flag = true;
            break;
        }
    }
    if(flag==false) printf("Element is not Present in the Array");
    else printf("Element is Present in the Array & The Index is : %d",y);
    return 0;
}