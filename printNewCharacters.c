
/* Takes characters and prints them on next line, stops 
   when a blank or newline appear*/
   
#include <stdio.h>

int main(void)
{
    int c;

    while((c = getchar()) != '\n' || (c = getchar()) != ' ')
        putchar(c);
    return 0;
}