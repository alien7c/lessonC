#include <stdio.h>

int main(void) {
    int menuCode = 2;  // 1 = Coffee, 2 = Tea, 3 = Juice
    float price;

    switch (menuCode) {
        case 1:
            price = 2.50;
            printf("You ordered: Coffee\n");
            break;
        case 2:
            price = 2.00;
            printf("You ordered: Tea\n");
            break;
        case 3:
            price = 3.20;
            printf("You ordered: Juice\n");
            break;
        default:
            price = 0.00;
            printf("Invalid menu code.\n");
            break;
    }

    printf("Price: EUR %.2f\n", price);

    return 0;
}