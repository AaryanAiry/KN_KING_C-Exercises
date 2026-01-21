#include <stdio.h>

int main(void)
{
    int n = 13233201;
    int mask = 0;
    while(n > 0)
    {
        int d = n % 10;
        if( mask & (1 << d))
        {
            printf("%d is repeated.\n", d);
        }
        mask |= (1 << d);
        n /= 10;
    }
    printf("Final Mask: %d\n", mask);
}