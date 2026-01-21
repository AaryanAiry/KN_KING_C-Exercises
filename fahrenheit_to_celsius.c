/*This C Program takes a Fahreinheit value to Celsius*/

#include <stdio.h>
#define FREEZING_PT 32.0f
#define SCALE_FACTOR (5.0f/9.0f)

int main(void){
    float fahrenheit, celsius;

    printf("Enter Fahreinheit temperature: \n");
    scanf("%f",&fahrenheit);
    celsius = (fahrenheit - FREEZING_PT) * SCALE_FACTOR;
    printf("Celsius temperature for %f fahrenheit is: %f\n",fahrenheit,celsius);
}