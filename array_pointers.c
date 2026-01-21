#include <stdio.h>

#define ARRAY_LENGTH 5

int find_largest(int *array, int array_length);

int main(void){
    int a[] = {5, 15, 34, 2, 14};
    printf("Array name pointer: %p\n", a);
    printf("a = %p and *a = %d\n", a, *a);

    int *p = &a[1];
    int *q = &a[5];
    printf("*p pointing to a[1] = %d and p = %p\n", *p, p);
    printf("*q pointing to a[5] = %d and q = %p\n", *q, q);

    printf("*(p+10) = %d\n", *(p+10));
    printf("p < q is %d\n", p < q);
    printf("*p < *q is %d\n", *p < *q);
    
    //Find the largest on a 1D array
    printf("The largest is: %d\n", find_largest(a, ARRAY_LENGTH));

    //Find largest on a 2D array
    int a2[2][3] = {{1, 23, 12}, {34, 23, 54}};
    printf("The largest in 2D array: %d\n", find_largest(&a2[0][0], 6));
}

int find_largest(int *a, int n){
    int largest = *a; //a[0]
    for(int *p = &a[0]; p < &a[0] + n; p++){
        if(*p > largest) largest = *p;
    }

    return largest;
}