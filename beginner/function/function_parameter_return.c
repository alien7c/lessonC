#include <stdio.h>

// Function prototypes
float calculateTotal(float price, int quantity);
float applyDiscount(float total, int percent);

int main(void) {
    float coffeePrice = 2.50f;
    int cups = 3;

    float subtotal = calculateTotal(coffeePrice, cups);
    float finalPrice = applyDiscount(subtotal, 10);

    printf("Subtotal: EUR %.2f\n", subtotal);
    printf("After 10%% discount: EUR %.2f\n", finalPrice);

    return 0;
}

// Multiply price by quantity and return the total
float calculateTotal(float price, int quantity) {
    float total = price * quantity;
    return total;
}

// Subtract the discount from the total and return the result
float applyDiscount(float total, int percent) {
    float discount = total * percent / 100.0f;
    return total - discount;
}