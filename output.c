#include <stdio.h>

int main(void)
{
    printf("%6d,%4d", 86,1040);
    printf("12.5e",30.253);
    printf("%.4f",83.162);
    printf("%-6.2g\n",.0000009979);


    int i = 1;
    while(i <= 128)
    {
        printf("%d\n", i);
        i *= 2;
    }
    return 0;

    i = 9384;
    do{
        printf("%d\n", i);
        i /= 10;
    } while (i > 0);

    int j;
    for (i = 5, j = i - 1; i > 0, j > 0; --i, j = i - 1)
        printf("%d ", i);
}