#include<stdio.h>

int main(){
    float celcius, fahrenheit;
    printf("Enter temperature in celcius:");
    scanf("%f", &celcius);

    // Fahrenheit = (celcius * 9/5) + 32
    fahrenheit = (celcius * 9/5) + 32;
    printf("Temperature in fahrenheit is:%f", fahrenheit);

    return 0;
}
