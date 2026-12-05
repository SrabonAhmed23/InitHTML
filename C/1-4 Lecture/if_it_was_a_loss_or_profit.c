#include<stdio.h>
int main(){
    float bp, sp;
    printf("Enter Buying Price : ");
    scanf("%f",&bp);
    printf("Enter Selling Price : ");
    scanf("%f",&sp);
    if (sp>bp){
        printf("You have main a profile of %ftk", sp - bp );
    }
    else {
        printf("You have main a loss of %ftk", bp - sp);
    }
    return 0;
}