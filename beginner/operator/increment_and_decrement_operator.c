#include <stdio.h>

int main(void) {
    float balance = 20.00;
    float coffeePrice = 2.50;
    int coffeeCount = 0;

    // i++ increases i by 1 after each loop cycle
    for (int i = 1; i <= 3; i++) {
        balance = balance - coffeePrice;
        coffeeCount++;  // same as coffeeCount = coffeeCount + 1
        printf("Coffee %d bought. Balance: EUR %.2f\n", i, balance);
    }

    printf("Total coffees: %d\n", coffeeCount);

    // Postfix (ticket++) uses the value first, then increases it
    int ticket = 5;
    printf("Postfix ticket: %d\n", ticket++);
    printf("After postfix: %d\n", ticket);

    // Prefix (++ticket) increases the value first, then uses it
    printf("Prefix ticket: %d\n", ++ticket);

    return 0;
}