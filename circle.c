#include <stdio.h>

#define pi 3.14159f
#define reciprocal_pi 1/pi
#define constant (4.0f/3.0f)

int main(void){
    int r;
    float area,volume;
    printf("Enter radius of the circle: ");
    scanf("%d",&r);
    area = pi*r*r;
    printf("Area of a circle with radius %d is %f\n",r,area);
    volume = constant*pi*r*r*r;
    printf("Volume of a sphere with radius %d is %f\n",r,volume);
    return 0;
}