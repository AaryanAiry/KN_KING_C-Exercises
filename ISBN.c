#include <stdio.h>

int main(void)
{
    int prefix, groupIdentifier, publisherCode, itemNumber, checkDigit;
    printf("Enter ISBN: ");
    scanf("%d-%d-%d-%d-%d", &prefix, &groupIdentifier, &publisherCode, &itemNumber, &checkDigit);

    printf("\nGS1 prefix: %d\n",prefix);
    printf("Grouo Identifier: %d\n", groupIdentifier);
    printf("Publisher Code: %d\n", publisherCode);
    printf("Item number: %d\n", itemNumber);
    printf("Check digit: %d\n", checkDigit);
    
}