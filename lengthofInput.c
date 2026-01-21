#include <stdio.h>

int main(void)
{
    int c;
    int length = 0;

    while(( c = getchar()) != '\n')
    {
        length++;
    }
    printf("Your message was %d characters long.\n", length);
    fflush(stdout);
}