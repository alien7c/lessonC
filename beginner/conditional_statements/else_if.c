#include <stdio.h>

int main(void) {
    float cartTotal = 45.00;
    float discount;

    // Conditions are checked from top to bottom; the first true one is used
    if (cartTotal >= 50.00) {
        discount = 0.20;  // 20% off
    } else if (cartTotal >= 30.00) {
        discount = 0.10;  // 10% off
    } else if (cartTotal >= 10.00) {
        discount = 0.05;  // 5% off
    } else {
        discount = 0.00;  // no discount
    }

    float finalPrice = cartTotal - (cartTotal * discount);

    printf("Cart total: EUR %.2f\n", cartTotal);
    printf("Discount: %.0f%%\n", discount * 100);
    printf("You pay: EUR %.2f\n", finalPrice);

    return 0;
}