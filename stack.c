#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>


#define STACK_SIZE 100

int contents[STACK_SIZE];
int top = 0;

void stack_overflow(void){
    printf("Error: Stack Overflow\n");
    exit(EXIT_FAILURE);
}

void stack_underflow(void){
    printf("Error: Stack Underflow\n");
    exit(EXIT_FAILURE);
}

void make_empty(void){
    top = 0;
}

bool is_empty(void){
    return top == 0;
}

bool is_full(void){
    return top == STACK_SIZE;
}

void push(int i){
    if(is_full())
        stack_overflow();
    else
        contents[top++] = i;
}

int pop(void)
{
    if (is_empty()) stack_underflow();
    else return contents[--top];
    return 0;
}

int main(void){
    printf("Stack Implementation;\n");
}