#include <stdio.h>

int main(void)
{
    int len;
    printf("Enter number of digits: ");
    scanf("%d", &len);

    char digits[len];

    printf("Enter the number: ");
    for (int i = 0; i < len; i++)
    {
        scanf(" %c", &digits[i]);  // note space before %c skips whitespace
    }

    printf("Reversal is: ");
    for (int i = len - 1; i >= 0; i--)
    {
        printf("%c", digits[i]);
    }

    printf("\n");
    return 0;
}
