#include <stdio.h>

int main(void)
{
    int day, month, year;
    int earliestDay = 0, earliestMonth = 0, earliestYear = 0;
    int earliestValue = 0;
    int currentValue;
    int firstInput = 1;  // flag to mark the first valid date input

    while (1)
    {
        printf("Enter a date (mm/dd/yy): ");
        scanf("%d/%d/%d", &month, &day, &year);

        if (month == 0 && day == 0 && year == 0)
            break;  // stop when user enters 0/0/0

        // flatten date into a comparable integer
        currentValue = year * 10000 + month * 100 + day;

        // for the first valid input, initialize earliest
        if (firstInput)
        {
            earliestValue = currentValue;
            earliestDay = day;
            earliestMonth = month;
            earliestYear = year;
            firstInput = 0;
        }
        else if (currentValue < earliestValue)
        {
            earliestValue = currentValue;
            earliestDay = day;
            earliestMonth = month;
            earliestYear = year;
        }
    }

    if (firstInput)
        printf("No valid dates were entered.\n");
    else
        printf("The earliest date is: %02d/%02d/%02d\n",
               earliestMonth, earliestDay, earliestYear);

    return 0;
}
