/* To highlight the difference between the C89 and the C99 compilers*/

#include <stdio.h>

int main(void)
{
    int m = -9;
    int n = 7;
    int a[5] = {1,2,3,4,5};
    int i = 1;
    int j;

    a[i++] += 2;

    for(j = 0; j < 5; j++)
    {
        printf("%d\t",a[j]);
    }
    a[i++] = a[i++] + 2;

    printf("\n");

    for(j = 0; j < 5; j++)
    {
        printf("%d\t",a[j]);
    }

    printf("\nDivision result: %d",m/n);
    printf("\nRemainer: %d\n",m%n);
    
    return 0;
}

