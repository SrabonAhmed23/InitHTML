#include<stdio.h>
int main(){
    int n; 
    scanf("%d",&n);
    for( int i=1; i<=2*n-1; i++){
        for(int j=1; j<=2*n-1; j++){
            if( i==1 || j==1 || i ==7 || j == 7) printf("4");
            if( i==2 || j==2 || i ==6 || j == 6) printf("3");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}