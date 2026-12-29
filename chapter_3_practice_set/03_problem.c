#include<stdio.h>

int main(){
    float marks1, marks2, marks3;

    printf("Enter your marks1: ");
    scanf("%f", &marks1);

    printf("Enter your marks2: ");
    scanf("%f", &marks2);

    printf("Enter your marks3: ");
    scanf("%f", &marks3);


    if (marks1<33 || marks2<33 || marks3<33){
        printf("You are failed due to less marks in individual subject(s).\n");
    }
    else if((marks1 + marks2 + marks3) / 3 < 40){
        printf("You are failed due to less percentage in exam.\n");
    }
    else{
        printf("You are passed!\n");
    }
    return 0;
}