#include <stdio.h>
// #define EAN 8691484260008

int main(void)
{
    int n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;
    int n11, n12, n13;
    int sum1, sum2, total, checkDigit;
    printf("Enter 13-digit EAN number: ");
    int k = scanf("%d%d%d%d%d%d%d%d%d%d%d%d%d", &n1, &n2, &n3, &n4, &n5, &n6, &n7, &n8, &n9, &n10, &n11, &n12, &n13);

    sum1 = n2 + n4 + n6 + n8 + n10 + n12;
    sum2 = n1 + n3 + n5 + n7 + n9 + n11;
    sum1 = sum1 * 3;
    total = sum1 + sum2;
    checkDigit = total % 10;
    checkDigit = 9 - checkDigit;

    printf("Check Digit for EAN number (%d%d%d%d%d%d%d%d%d%d%d%d%d) is: %d", n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, checkDigit);
    
    
    return 0;
}