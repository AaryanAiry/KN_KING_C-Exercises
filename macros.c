#include <stdc-predef.h>
#include <stdio.h>
#include <stdlib.h>

#define GENERIC_MAX(type)           \
type type##_max(type x, type y)     \
{                                   \
    return x > y ? x : y;           \
}

GENERIC_MAX(int) //creates a max function for int
GENERIC_MAX(float) //creates a max function for float
GENERIC_MAX(char) //creates a max function for char
GENERIC_MAX(double) //creates a max function for double

#define ECHO(ch)                    \
    do {                            \
        scanf(" %c", &(ch));        \
        printf("You entered: %c\n", (ch));         \
    } while(0)  // Reads a character then prints it

#define CHECK_ZERO(divisor)                                          \
    do {                                                             \
        if ((divisor) == 0){                                         \
        printf("!!!!! **** Attempt to divide by zero on line %d "    \
            "of file %s ****!!!!!", __LINE__, __FILE__);             \
                                                                     \
        exit(EXIT_FAILURE);                                          \
    }                                                                \
    } while(0)

#define TEST(condition, ...) ((condition)?          \
         printf("Passed Test: %s\n", #condition):   \
         printf(__VA_ARGS__))


int main(void){

    int x = 3, y = 4;
    int max = int_max(x, y);
    printf("Max between %d and %d is %d\n", x, y, max);

    char ch;
    printf("Using a macro to read and print a character!\n"
            "Enter a new character: ");
    ECHO(ch);

    printf("This is a file called %s last compiled on %s at %s\n", __FILE__, __DATE__, __TIME__);

    printf("C standard supported is %ld\n", __STDC_VERSION__);
    const char *isHosted = (__STDC_HOSTED__) ? "is":"is not";
    printf("This %s a hosted implementation\n", isHosted);
    const char *isSupported = (__STDC_IEC_559__) ? "is" : "is not";
    printf("IEC 60559 floating point arithmetic %s supported\n", isSupported);
    const char *isComplexSupported = (__STDC_IEC_559_COMPLEX__) ? "is" : "is not";
    printf("IEC 60559 complex arithmetic %s supported\n", isComplexSupported);


    int i = 12, j = 0;
    int k;
    CHECK_ZERO(j);
    k = i / j;
    
    return 0;
}