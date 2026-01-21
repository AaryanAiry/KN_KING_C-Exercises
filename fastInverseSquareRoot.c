#include <stdio.h>

int main(void)
{
    float number;
    long i;
    float x,y;
    const float threehalfs = 1.5F;

    printf("Enter a number to find the Inverse Square Root of: ");
    scanf("%f", &number);

    x = number * 0.5F;
    y = number;
    i = *(long *) &y;
    i = 0x5f3759df - (i >> 1);
    y = *(float *) &i;
    y = y*( threehalfs - ( x * y * y));
    y = y*( threehalfs - ( x * y * y));

    printf("\nThe inverse square root of %f is %f\n", number,y);
    return 0;
}