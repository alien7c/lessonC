#include <stdio.h>

int main(void) {
    int totalBill = 10;   // EUR 10, whole euros only
    int people = 3;

    // Integer division: the decimal part is discarded
    printf("Without cast: EUR %d\n", totalBill / people);

    // (float) converts totalBill to a decimal type before dividing
    printf("With cast: EUR %.2f\n", (float)totalBill / people);

    // totalBill itself is not changed by the cast
    printf("totalBill is still: %d\n", totalBill);

    return 0;
}