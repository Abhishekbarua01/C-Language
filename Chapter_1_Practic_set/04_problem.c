#include<stdio.h>
int main(){
    float principal, rate, time, simple_interest;

    printf("Enter principal amount:");
    scanf("%f", &principal);

    printf("Enter rate of interest:");
    scanf("%f", &rate);

    printf("Enter time in years:");
    scanf("%f", &time);

    // Simple Interest = (principal * rate * time) / 100
    simple_interest = (principal * rate * time) / 100;

    printf("The simple interest is:%f", simple_interest);
    return 0;
    

}

