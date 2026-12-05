#include<stdio.h>
int main(){
    int x;
    int* p = &x;
    *p = 7;
    printf("%d",x);
    return 0;
}