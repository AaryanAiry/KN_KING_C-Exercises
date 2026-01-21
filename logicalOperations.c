#include <stdio.h>

void printBinary(unsigned int num) {
    // Prints the 8 least significant bits of the number
    for (int i = 7; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
    }
}

int main(void) {
    unsigned int a = 12; // 1100
    unsigned int b = 10; // 1010

    printf("\n================= Bitwise Operations in C =================\n");
    printf("Operands:\n");
    printf("  a = %2u (binary: ", a);
    printBinary(a);
    printf(")\n");
    printf("  b = %2u (binary: ", b);
    printBinary(b);
    printf(")\n");
    printf("------------------------------------------------------------\n");

    // AND operation
    unsigned int andResult = a & b;
    printf("\n[AND Operation]\n  ");
    printBinary(a); printf("  (a = %u)\n", a);
    printf("& ");
    printBinary(b); printf("  (b = %u)\n", b);
    printf("  --------\n  ");
    printBinary(andResult); printf("  (Result = %u)\n", andResult);

    // OR operation
    unsigned int orResult = a | b;
    printf("\n[OR Operation]\n  ");
    printBinary(a); printf("  (a = %u)\n", a);
    printf("| ");
    printBinary(b); printf("  (b = %u)\n", b);
    printf("  --------\n  ");
    printBinary(orResult); printf("  (Result = %u)\n", orResult);

    // XOR operation
    unsigned int xorResult = a ^ b;
    printf("\n[XOR Operation]\n  ");
    printBinary(a); printf("  (a = %u)\n", a);
    printf("^ ");
    printBinary(b); printf("  (b = %u)\n", b);
    printf("  --------\n  ");
    printBinary(xorResult); printf("  (Result = %u)\n", xorResult);

    // NOT operation (on a)
    unsigned int notResult = ~a;
    printf("\n[NOT Operation]\n  ");
    printf("~ ");
    printBinary(a); printf("  (a = %u)\n", a);
    printf("  --------\n  ");
    printBinary(notResult); printf("  (Result = %u)\n", notResult);

    // Left Shift
    unsigned int leftShift = a << 1;
    printf("\n[Left Shift by 1]\n  ");
    printBinary(a); printf("  (a = %u)\n", a);
    printf("<< 1\n  --------\n  ");
    printBinary(leftShift); printf("  (Result = %u)\n", leftShift);

    // Right Shift
    unsigned int rightShift = a >> 1;
    printf("\n[Right Shift by 1]\n  ");
    printBinary(a); printf("  (a = %u)\n", a);
    printf(">> 1\n  --------\n  ");
    printBinary(rightShift); printf("  (Result = %u)\n", rightShift);

    printf("\n============================================================\n\n");

    return 0;
}
