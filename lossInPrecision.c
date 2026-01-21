/* Why it happens:
    A 32-bit IEEE-754 float has:
    1 bit sign
    8 bits exponent
    23 bits mantissa (fraction)

    So effectively, it stores a value like:

value=(−1)^sign × 1.(mantissa bits) ×2^(exponent−127)

As the exponent increases (for bigger numbers),
each step of the mantissa now represents bigger jumps between numbers.
So:
Around 1 → step = 0.0000001-ish

Around 16 million → step = 1

Around 32 million → step = 2

Around 64 million → step = 4

Around 128 million → step = 8

etc.

That’s why 123,456,789 is still representable, but not exactly —
it has to be rounded to the nearest multiple of 8, since by 
that range the float precision steps are about 8 apart.
*/

#include <stdio.h>

int main(void) {
    int n = 123456789;
    float f = 0.0f;
    printf("int n = %d\n", n);
    printf("float (n) = %.0f\n", (float)n);
}
