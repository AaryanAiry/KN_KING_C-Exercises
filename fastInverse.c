#include <stdio.h>

float fast_inverse(float x)
{
    int i = *(int*)&x;
    i = 0x7EEEEBB3 - i;      // magic number for 1/x (approx)
    float y = *(float*)&i;

    // Newton refinement
    y = y * (2.0f - x * y);
    y = y * (2.0f - x * y);

    return y;
}


int main(void){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\nFast Inverse of %d is %g\n", n, fast_inverse(n));
}