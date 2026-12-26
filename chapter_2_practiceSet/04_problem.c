#include<stdio.h>

int main(){
    // Explain step by step evoluation of 3*x/y - z+k,
    // where x=2, y=3, z=3, k=1

    int x, y, z, k, result;

    x = 2;
    y = 3;
    z = 3;
    k = 1;

    result = 3 * x / y - z + k;
    // Step by step evaluation:
    // 1. 3 * x = 3 * 2 = 6
    // 2. 6 / y = 6 / 3 = 2
    // 3. 2 - z = 2 - 3 = -1
    // 4. -1 + k = -1 + 1 = 0   
    printf("The value of the expression is %d\n", result);

    printf("the value of 3.0 + 1 is %f\n", 3.0 + 1);
    
    return 0;
}