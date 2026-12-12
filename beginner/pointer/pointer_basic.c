#include <stdio.h>

int main(void) {
    int cupsToday = 25;
    int *cupsPointer = &cupsToday;

    float coffeePriceEur = 2.50f;
    float *pricePointer = &coffeePriceEur;

    printf("Cups today: %d\n", cupsToday);
    printf("Address of cupsToday: %p\n", (void *)&cupsToday);
    printf("Address stored in cupsPointer: %p\n", (void *)cupsPointer);
    printf("Value pointed to by cupsPointer: %d\n", *cupsPointer);

    printf("\nCoffee price: EUR %.2f\n", *pricePointer);

    // Change the value through the pointer
    *cupsPointer = 30;
    printf("\nAfter changing through the pointer, cups today: %d\n", cupsToday);

    // Change the original variable, then read it through the pointer
    cupsToday = 35;
    printf("After changing the original variable, pointer shows: %d\n", *cupsPointer);

    return 0;
}