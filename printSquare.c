#include <stdio.h>
#define STAR '*'

int main(void)
{
    int length;
    printf("Enter square length: ");
    scanf("%d", &length);

    for(int i = 0; i < length; i++)
    {
        printf("%*c", length, STAR);
        printf("\n");
    }
}