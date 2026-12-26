#include<stdio.h>
int main(){
    float radius, area, height, volume;
    printf("Enter the radius of the circle:");
    scanf("%f", &radius);

    // Area of circle = 3.14 * radius * radius
    area = 3.14 * radius * radius;

    printf("The area of circle is:%f", area);

    printf("\nEnter the height of the cylinder:");
    scanf("%f", &height);

    
    // Volume of cylinder = area of circle * height
    volume = area * height;

    printf("The volume of cylinder is:%f", volume);

    return 0;

}