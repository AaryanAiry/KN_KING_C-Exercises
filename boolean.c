#include <stdio.h>
#include <stdbool.h>
int main(void)
{
    bool trueFlag = true;
    bool falseFlag = true;
    bool oppositeTrueFlag = !trueFlag;
    bool oppositeFalseFlag = !falseFlag;
    
    printf("It could be %d or %d\n", oppositeFalseFlag, falseFlag);
}