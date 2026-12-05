#include<stdio.h>
void TowerOfHanoi(int n, char A, char B, char C){
    if(n==0) return;
    TowerOfHanoi(n-1,A,C,B);
    printf("%c -> %c\n",A,C);
    TowerOfHanoi(n-1,B,A,C);
    return;
}
int main(){
    int n;
    printf("Enter Number of Disks :");
    scanf("%d",&n);
    TowerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}