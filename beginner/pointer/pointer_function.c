#include <stdio.h>

// Function prototypes
void applyDiscountToPrice(float *priceEur, int percent);
void addCupsSold(int *cupsTotal, int newCups);

int main(void) {
    float coffeePriceEur = 2.50f;
    int cupsSold = 10;

    printf("Before discount: EUR %.2f\n", coffeePriceEur);
    applyDiscountToPrice(&coffeePriceEur, 10);
    printf("After 10%% discount: EUR %.2f\n", coffeePriceEur);

    printf("\nCups sold before: %d\n", cupsSold);
    addCupsSold(&cupsSold, 4);
    printf("Cups sold after: %d\n", cupsSold);

    return 0;
}

// Change the original price through its address
void applyDiscountToPrice(float *priceEur, int percent) {
    *priceEur = *priceEur - (*priceEur * percent / 100.0f);
}

// Add new cups to the original counter
void addCupsSold(int *cupsTotal, int newCups) {
    *cupsTotal = *cupsTotal + newCups;
}