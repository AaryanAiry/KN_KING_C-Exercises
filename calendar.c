#include <stdio.h>
#define blank ' '
int main(void)
{
    int days, startDayOfWeek, i;

    printf("Enter number of days in month: ");
    scanf("%d", &days);
    printf("Enter starting day of the week (1 = Sunday, 7 = Saturday):");
    scanf("%d", &startDayOfWeek);

    for (i = 1; i < startDayOfWeek; i++)
    printf("   ");

    for (i = 1; i <= days; i++) {
        printf("%2d ", i);
        if ((i + startDayOfWeek - 1) % 7 == 0)
            printf("\n");
    }
    printf("\n");
    return 0;
}