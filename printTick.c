#include <stdio.h>
#define star '*'
#define space ' '

int main(void)
{
    int n;
    printf("Enter height of tick: ");
    scanf("%d", &n);

    int k = n;
    int half_n = (n/2)-1;
    for (int i = 0; i < n; i++)
    {
        for (int j = k+half_n; j > 0; j--)
        {
            printf("%c", space);
            if(j<=half_n)
            {
                
            }
        }
        k = k - 1;
        printf("%c\n", star);
    }

    return 0;
}
