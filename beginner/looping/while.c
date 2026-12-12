#include <stdio.h>

int main(void) {
    float budget = 10.00;
    float coffeePrice = 2.50;
    int cupsBought = 0;

    while (budget >= coffeePrice) {
        budget = budget - coffeePrice;
        cupsBought++;
        printf("Cup %d bought. Remaining budget: EUR %.2f\n", cupsBought, budget);
    }

    printf("Budget is too low for another coffee.\n");
    printf("Total cups bought: %d\n", cupsBought);

    return 0;
}