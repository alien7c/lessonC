#include <stdio.h>

// Function prototypes
float calculateOrderTotal(const float prices[], const int quantities[], int count);
void printMenuPrices(const float prices[], int count);
void applyPriceIncrease(float prices[], int count, float percent);

int main(void) {
    float menuPricesEur[] = {2.50f, 2.00f, 3.20f};
    int quantities[] = {2, 1, 3};
    int itemCount = sizeof(menuPricesEur) / sizeof(menuPricesEur[0]);

    printMenuPrices(menuPricesEur, itemCount);

    float total = calculateOrderTotal(menuPricesEur, quantities, itemCount);
    printf("Order total: EUR %.2f\n", total);

    applyPriceIncrease(menuPricesEur, itemCount, 10.0f);
    printf("\nAfter 10%% price increase:\n");
    printMenuPrices(menuPricesEur, itemCount);

    return 0;
}

// Multiply each price by its quantity and add them together
float calculateOrderTotal(const float prices[], const int quantities[], int count) {
    float total = 0.0f;
    for (int i = 0; i < count; i++) {
        total += prices[i] * quantities[i];
    }
    return total;
}

// Print every price in the array
void printMenuPrices(const float prices[], int count) {
    for (int i = 0; i < count; i++) {
        printf("Item %d: EUR %.2f\n", i + 1, prices[i]);
    }
}

// Increase every price in the original array
void applyPriceIncrease(float prices[], int count, float percent) {
    for (int i = 0; i < count; i++) {
        prices[i] = prices[i] + prices[i] * percent / 100.0f;
    }
}