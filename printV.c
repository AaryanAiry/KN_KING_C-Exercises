#include <stdio.h>
#define star '*'
#define space " "

int main(void)
{
    int n;
    printf("Enter height of V: ");
    scanf("%d", &n);
    int k = n-1;
    for(int i = 0; i < n; i++)
    {
        //starting spaces
        printf("%*s",i+1,space);
        //first star
        printf("%c", star);

        //middle spaces
        if(n-1 > 0)
            printf("%*s", k*2, space);

        //second star
        if(i != n-1)
            printf("%c",star);

        k = k-1;
        printf("\n");
    }
}