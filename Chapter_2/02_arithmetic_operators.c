#include<stdio.h>

int main(){
    int a = 5;
    int b = 3;
    int sum = a + b;
    printf("The sum of %d and %d is %d\n", a, b, sum);

    int subtraction = a - b;
    printf("The subtraction of %d and %d is %d\n", a, b, subtraction);

    int multiplication = a * b;
    printf("The multiplication of %d and %d is %d\n", a, b, multiplication);

    int division = a / b;
    printf("The division of %d and %d is %d\n", a, b, division);

    int modulus = a % b;
    printf("The modulus of %d and %d is %d\n", a, b, modulus);
    
    return 0;
}