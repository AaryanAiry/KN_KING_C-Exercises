#include <stdio.h>

int main(void)
{
    int m;
    int n;
    int gcd;
    int temp;

    printf("Enter 2 integers: ");
    scanf("%d %d", &m, &n);

    start_of_loops: ;
    if(n == 0)
    {
        gcd = m;
        printf("Greatest Common divisor: %d\n", gcd);
        return 0;
    }
    else
    {
        temp = m % n;
        m = n;
        n = temp; 
        goto start_of_loops;
    }
}