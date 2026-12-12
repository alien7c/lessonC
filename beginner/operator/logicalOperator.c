#include <stdio.h>

int main(void) {
    // Data in euro
    int balance = 20;
    int totalPrice = 5;
    int hasMembershipCard = 1;   // 1 = yes, 0 = no

    // AND (&&): both conditions must be true
    // Can afford the purchase AND has a membership card
    printf("Can buy with discount : %d\n", (balance >= totalPrice) && hasMembershipCard);

    // OR (||): at least one condition must be true
    // Has a membership card OR balance is above 50
    printf("Gets a special deal   : %d\n", hasMembershipCard || (balance > 50));

    // NOT (!): reverses the result
    // Balance is NOT less than the total price
    printf("Enough money          : %d\n", !(balance < totalPrice));

    return 0;
}