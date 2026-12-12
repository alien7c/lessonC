#include <stdio.h>

int main(void) {
    float coffeePrice = 2.50;
    float total = 0.00;
    int cups;

    for (cups = 1; cups <= 5; cups++) {
        total = total + coffeePrice;
        printf("Cup %d: EUR %.2f (running total: EUR %.2f)\n", cups, coffeePrice, total);
    }

    printf("Total for %d cups: EUR %.2f\n", 5, total);

    return 0;
}