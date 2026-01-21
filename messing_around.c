#include<stdio.h>

int main(void){
    int x = 45;
    int *p = &x; //pointer to x

    printf("Variable 'x' value: %d\n", x); //prints: "Variable 'x' value: 45"
    printf("Pointer 'p' value: %p\n", p);  //prints: "Pointer 'p' value: 0x7ffc5130a68c"
    printf("*p = %d\n", *p);               //prints: *p = 45 
    printf("&x = %p\n", &x);               //prints: &x = 0x7ffc5130a68c
    printf("&p = %p\n", &p);               //prints: &p = 0x7fff9e35d680
    
    //* and & cancel each other
    printf("*&p = %p\n",*&p);              //prints: *&p = 0x7fff9e35d67c
    printf("&*p = %p\n", &*p);             //prints: &*p = 0x7fff9e35d67c 
    
    // printf("*x = %p\n", *x);                    //Error
    // printf("&*x = %p\n", &*x);                  //Error
    printf("*&x = %d\n", *&x);             //*&x = 45
}