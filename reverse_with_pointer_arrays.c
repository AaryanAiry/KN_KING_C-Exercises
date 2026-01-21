#include <stdio.h>

#define MAX_LEN 100

int main(void) {
    char message[MAX_LEN];
    char *p = message;      /* points to next free position */
    int ch;

    printf("Enter a message: ");

    while ((ch = getchar()) != '\n' && p < message + MAX_LEN) {
        *p++ = ch;          /* store char and advance pointer */
    }

    printf("Reversal is: ");

    /* Print backwards: p now points ONE PAST last char stored */
    while (p > message) {
        putchar(*(--p));    /* move pointer back and print */
    }

    putchar('\n');

    return 0;
}
