#include <stdio.h>

#define ARRAY_SIZE 10

void max_min(int array[], int *maximum, int *minimum);
void *find_middle(int array[], int array_size);

int main(void){
    int x = -32;
    int *p = &x;
    printf("Variable x is %d with address %p\n", x, (void*)p);

    //print address of variable
    printf("Address of x  = %d is %p\n", x, p);
    //Pointer Arithmetic
    printf("\nPlaying With Pointer Arithmetic:\n");
    printf("p      = %p\n", (void*)p);
    printf("p+1    = %p\n", (void*)(p+1));
    printf("p+2    = %p\n", (void*)(p+2)); 
    //addresses change by 4 bytes (size of int)

    //Writing through a pointer changes the variable 
    printf("\nPlaying with pointer changes:\n");
    printf("Before: x = %d\n", x);
    *p = 99;
    printf("After: x = %d\n", x);

    //Pointer pointing to a pointer
    int **q = &p;
    printf("\nOriginal value of x: %d\nPointer pointing to x: %p\nPointer pointing to pointer of x: %p\n", x, (void *)p, (void *)q);
    
    //Printing bytes of an integer
    printf("\nPrinting bytes of an integer with value 0x12345678 \n");
    unsigned int a = 0x12345678;
    unsigned char *c  = (unsigned char*)&a;

    for(int i = 0; i < sizeof(unsigned int); i++){
        printf("Byte %d: %02x\n", i , c[i]);
    }

    //Inspecting memory around a pointer variable
    printf("\nInspecting memory around x value %d at address %p\n", x, (void *)p);
    for(int i = -3; i <= 3; i++){
        printf("p[%d] = %d (address = %p)\n", i, p[i], (void *)&p[i]);
    }

    //Modifying neighboring stack variables
    int d = 1;
    int e = 2;
    int *f = &d;
    f[1] = 999;
    printf("\nModifying Neighboring stack variables where:\n");
    printf("Variable 1 = %d, Variable 2 = %d and pointer to variable 1 points to %p\n", d, e, (void *)f);
    
}

void min_max(int a[], int *max, int *min){
    *max = *min = a[0];
    for(int i = 0; i < ARRAY_SIZE; i++){
        if(a[i] > *max) *max = a[i];
        if(a[i] < *min) *min = a[i];
    }
}

void *find_middle(int a[], int n){
    n = ARRAY_SIZE;
    return &a[n/2];
}