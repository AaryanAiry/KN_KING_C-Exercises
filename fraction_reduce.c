#include <stdio.h>

int GCD(int a, int b)
{
    while (b != 0)
    {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main(void)
{
    int m,n,gcd;

    printf("Enter a fraction: ");
    scanf("%d/%d",&m, &n);

    gcd = GCD(m, n);
    m  = m / gcd;
    n  = n / gcd;

    printf("Reduced fraction: %d/%d\n", m, n);
}
