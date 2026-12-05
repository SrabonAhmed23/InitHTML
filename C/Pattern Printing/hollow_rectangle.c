#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int r=1;r<=n; r++){
        for(int c=1;c<=n; c++){
            if(c==1 || r==1 || c==4 || r==4) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}