#include<stdio.h>
int main(){
    typedef struct cricketer{
        char name[20];
        int age;
        int noOfMatches;
        float average;
    } cricketer;
    cricketer arr[20];
    for(int i = 0; i<2; i++){
        scanf(" %[^\n]",arr[i].name); // How to take long string input with space until newline entered
        scanf("%d",&arr[i].age);
        scanf("%d",&arr[i].noOfMatches);
        scanf("%f",&arr[i].average);
    }
    for(int i = 0; i<2; i++){
        printf("Name of the Player : %s\n",arr[i].name);
        printf("Age : %d\n",arr[i].age);
        printf("Number of Matches Played : %d\n",arr[i].noOfMatches);
        printf("Average Run he had made : %f\n",arr[i].average);
    }
    return 0;
}