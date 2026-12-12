#include <stdio.h>

int main(void) {
    // Data in euro
    int balance = 20;
    int coffeePrice = 3;
    int breadPrice = 2;
    int totalPrice = coffeePrice + breadPrice;

    // Equal to (==)
    printf("Balance == 20       : %d\n", balance == 20);

    // Not equal to (!=)
    printf("Balance != 20       : %d\n", balance != 20);

    // Greater than (>)
    printf("Balance > total     : %d\n", balance > totalPrice);

    // Less than (<)
    printf("Balance < total     : %d\n", balance < totalPrice);

    // Greater than or equal to (>=)
    printf("Balance >= total    : %d\n", balance >= totalPrice);

    // Less than or equal to (<=)
    printf("Balance <= 10       : %d\n", balance <= 10);

    return 0;
}