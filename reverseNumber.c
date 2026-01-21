#include <stdio.h>

int main(void)
{
    int n;
 
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Reversing %d gets us: ",n);
    for(int i = n; i > 0; i = i / 10)
    {
        printf("%d",i % 10);
    }
    printf("\n");
    return 0;
}