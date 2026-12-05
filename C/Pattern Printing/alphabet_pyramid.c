#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int nsp = n-1;
    int nst = 1;
for ( int i=1; i<=n; i++){
    char c = 'A';
    for ( int j=1; j<=nsp; j++){
        printf(" ");
    }
    nsp--;
    for ( int k=1; k<=nst; k++){
        printf("%c",c);
        c++;
    }
    nst+=2;
    printf("\n");
}    
    return 0;
}