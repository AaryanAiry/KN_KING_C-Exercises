/*Type Definitions help make C programs more readable and portable*/

#include <stdio.h>

int main(void)
{
    typedef int Money; //if money was to be changed into a float or double, all that
                       //needs to be done is to change the typedef.
    Money in = 500;
    Money out = 450;
    int profit = in - out;
    printf("The Profit is: %d\n",profit);

}