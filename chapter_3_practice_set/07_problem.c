#include<stdio.h>

int main(){
    int num1, num2, num3, num4;
    printf("Enter numb1: ");
    scanf("%d", &num1);

    printf("Enter numb2: ");
    scanf("%d", &num2);

    printf("Enter numb3: ");
    scanf("%d", &num3);

    printf("Enter numb4: ");
    scanf("%d", &num4);

    if (num1 >= num2 && num1 >= num3 && num1 >= num4){
        printf("Num1 is greater.\n");
    }
    else if(num2 >= num1 && num2 >= num3 && num2 >= num4){
        printf("Num2 is greater.\n");
    }
    else if(num3 >= num1 && num3 >= num2 && num3 >= num4){
        printf("Num3 is greater.\n");
    }
    else{
        printf("Num4 is greater.\n");
    }
    
    return 0;

}