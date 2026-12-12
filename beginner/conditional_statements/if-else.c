#include <stdio.h>

int main(void) {
    float balance = 12.00;
    float coffeePrice = 2.50;

    // Check if the balance can cover one coffee
    if (balance >= coffeePrice) {
        printf("You can buy a coffee.\n");
    } else {
        printf("Not enough money for a coffee.\n");
    }

    // Check the balance level with else if
    if (balance >= 20.00) {
        printf("You have plenty of money left.\n");
    } else if (balance >= 10.00) {
        printf("Your balance is good.\n");
    } else {
        printf("Your balance is low. Please top up.\n");
    }

    return 0;
}