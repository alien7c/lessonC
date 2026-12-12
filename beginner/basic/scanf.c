#include <stdio.h>

int main(void) {
    int cupsOrdered;
    float priceEur = 2.50f;
    char sizeLabel;
    char customerName[50];

    printf("Enter your name: ");
    scanf("%49s", customerName);       // no & needed for arrays (strings)

    printf("How many cups do you want? ");
    scanf("%d", &cupsOrdered);         // & is needed for normal variables

    printf("Choose cup size (S/M/L): ");
    scanf(" %c", &sizeLabel);          // the space skips leftover newline

    float totalEur = cupsOrdered * priceEur;

    printf("\nOrder for %s\n", customerName);
    printf("%d cup(s) of size %c\n", cupsOrdered, sizeLabel);
    printf("Total: %.2f EUR\n", totalEur);

    return 0;
}