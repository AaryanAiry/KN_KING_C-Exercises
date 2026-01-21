#include <stdio.h>
#include <stdint.h>

int main(void)
{
    printf("The size in bytes to store short int on this machine is: %ld\n", sizeof(short int));
    printf("The size in bytes to store short on this machine is: %ld\n", sizeof(short));
    printf("The size in bytes to store int on this machine is: %ld\n", sizeof(int));
    printf("The size in bytes to store long on this machine is: %ld\n", sizeof(long));
    printf("The size in bytes to store long int on this machine is: %ld\n", sizeof(long int));
    printf("The size in bytes to store char on this machine is: %ld\n", sizeof(char));
    printf("The size in bytes to store int32 on this machine is: %ld\n", sizeof(int32_t));
    printf("The size in bytes to store int64 on this machine is: %ld\n", sizeof(int64_t));
    
}