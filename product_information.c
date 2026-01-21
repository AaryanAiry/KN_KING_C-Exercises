#include <stdio.h>

int main(void)
{
    int itemNumber;
    printf("Enter item number: ");
    scanf("%d", &itemNumber);

    float unitPrice;
    printf("Enter unit price: ");
    scanf("%f", &unitPrice);

    int day, month, year;
    printf("Enter purchase date (dd/mm/yyyy): ");
    scanf("%d/%d/%d", &day, &month, &year);

    printf("\nItem\t\t\t\tUnit\t\t\t\tPurchase\n");
    printf("    \t\t\t\tPrice\t\t\t\tDate\n");
    printf("%d\t\t\t\t$%.2f\t\t\t\t%d/%d/%d\n", itemNumber, unitPrice, day, month, year);

    printf("\n%-10s%15s%20s\n","Item","Unit Price","Purchase Date");
    printf("%-10d$%14.2f%9d/%d/%d\n",itemNumber,unitPrice,day,month,year);
    return 0;
}