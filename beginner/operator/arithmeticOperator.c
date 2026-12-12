#include <stdio.h>

int main(void) {
    // Initial data (prices in euro)
    int coffeePrice = 3;
    int breadPrice = 2;
    int moneyPaid = 20;

    // Addition operator (+)
    int totalPrice = coffeePrice + breadPrice;

    // Subtraction operator (-)
    int change = moneyPaid - totalPrice;

    // Multiplication operator (*)
    int coffeeCount = 3;
    int totalCoffee = coffeePrice * coffeeCount;

    // Division operator (/)
    // With integers, the decimal part is discarded
    int people = 3;
    int sharePerPerson = totalPrice / people;

    // Modulus operator (%) gives the remainder of a division
    int remainder = totalPrice % people;

    // Display the results
    printf("Coffee price        : %d EUR\n", coffeePrice);
    printf("Bread price         : %d EUR\n", breadPrice);
    printf("Total price         : %d EUR\n", totalPrice);
    printf("Change              : %d EUR\n", change);
    printf("Total for 3 coffee  : %d EUR\n", totalCoffee);
    printf("Share per person    : %d EUR\n", sharePerPerson);
    printf("Remainder           : %d EUR\n", remainder);

    return 0;
}