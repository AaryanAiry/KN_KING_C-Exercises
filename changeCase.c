#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch = 'k';
    printf("Original Character: %c\n", ch);
    ch = toupper(ch);
    printf("Uppercase: %c\n", ch);
    ch = tolower(ch);
    printf("Lowercase: %c\n", ch);

}