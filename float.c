/*Declare a float value and print it*/
#include <stdio.h>
int main(void)
{
    float val1 = 0.3342f;
    float val2 = 0.3341f;
    float sum = val1+val2;
    printf("Value 1: %.4f\n",val1);
    printf("Value 2: %.4f\n",val2);
    printf("Sum of %.4f & %.4f is:%.4f\n",val1,val2,sum);
    return 0;
}