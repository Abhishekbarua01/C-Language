#include <stdio.h>

int main() {
    for (int i = 0; i < 15; i++){
        if(i == 5){
            continue;   //Skip this iteration and continue with next iteration!
        }
        printf("i is %d\n", i);

    }

    printf("For loop is done!\n");
    return 0;
}