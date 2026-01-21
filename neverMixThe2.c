/* NEVER mix:
    1. scanf and getchar
    2. signed and unsigned integers


    1.scanf and getchar
        You type 20 and press Enter.
        The input buffer now contains:
            '2', '0' and '\n'

            scanf("%d", &age) reads the 2 and 0 (stopping at the newline).
            It leaves the '\n' in the buffer.

            Then, getchar() is called.
            It reads the next available character from the buffer — that leftover '\n'.

            So instead of waiting for your grade, it reads '\n' immediately.
            That’s why it seems like it “skips” the input.
            
            A possible fix is to use getchar() once after the scanf to flush out the \n
        
    2. unsigned and signed integers
        When a signed operand is combined with a unsigned operand, the signed operand is
        converted to an unsigned value. This conversion involves addition or subtraction of
        a multiple of n+1 where n is largest representable value of unsigned type. This 
        rule can cause errors.
            Example: int i has value -10 and unsigned int variable u has value 10. If we 
            compare the values using < operator we might expect to get result 1 or true.
            BUT, before the comparison, i is converted to unsigned but since a negative 
            number can't be represented as an unsigned integer the converted value WON'T
            be -10 but instead the value 4,294,967,296 is added (assuming 4 billion is 
            the largest unsigned int value) giving it a converted value of 4,294,967,286
            Thus the comparison might produce 0 or cause errors. */
#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int age;
    char grade;

    printf("Enter your age: ");
    scanf("%d", &age);          // Reads a number but leaves '\n' in buffer

    printf("Enter your grade (A-F): ");
    grade = getchar();          // Tries to read a char but reads leftover '\n'

    printf("Age: %d, Grade: %c\n", age, grade);

    signed int i = -10;
    unsigned int u = 10;
    int k = i < u; // Result should be 1
    
    printf("%d < %d is %s\n",i , u, (k == 1)? "true" : "false");
    return 0;
}
