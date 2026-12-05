#include <stdio.h>
int main(){
    int Rows, Collums;
    printf("Enter Rows : ");
    scanf("%d", &Rows);
    printf("Enter Collums : ");
    scanf("%d", &Collums);
    for ( int i = 1; i<= Rows; i++){
        for (int i = 1; i<= Collums; i++){
            printf("%d",i);
        }
        printf("\n");
    }
    return 0;
}