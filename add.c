//take two integer inputs from user and add them

#include <stdio.h>

int main(void){
    int m,n;
    printf("Enter first number: ");
    scanf("%d",&m);
    printf("Enter second number: ");
    scanf("%d",&n);
    int sum = m+n;
    printf("Adding %d & %d, we get: %d\n",m,n,sum);
    return 0;
}