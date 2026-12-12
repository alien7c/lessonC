#include <stdio.h>

int main(void) {
    float orderTotal = 24.50;
    float shippingFee;

    // If orderTotal >= 20.00, shipping is free (0.00); otherwise it is 3.50
    shippingFee = (orderTotal >= 20.00) ? 0.00 : 3.50;

    printf("Order total: EUR %.2f\n", orderTotal);
    printf("Shipping fee: EUR %.2f\n", shippingFee);

    return 0;
}