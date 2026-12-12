#include <stdio.h>

int main(void) {
    // Array of prices: index 0 = Coffee, 1 = Tea, 2 = Juice
    float menuPricesEur[] = {2.50f, 2.00f, 3.20f};

    // How many cups or glasses of each item were ordered
    int quantities[] = {2, 1, 3};

    // Count the items automatically instead of typing 3 everywhere
    int itemCount = sizeof(menuPricesEur) / sizeof(menuPricesEur[0]);

    float totalEur = 0.0f;

    printf("Index  Qty  Price   Subtotal\n");

    for (int i = 0; i < itemCount; i++) {
        float subtotal = quantities[i] * menuPricesEur[i];
        totalEur += subtotal;

        printf("%-6d %-4d %-7.2f %.2f EUR\n",
               i, quantities[i], menuPricesEur[i], subtotal);
    }

    printf("\nTotal: %.2f EUR\n", totalEur);

    // Accessing a single element directly
    printf("Price of the second item (index 1): %.2f EUR\n", menuPricesEur[1]);

    return 0;
}