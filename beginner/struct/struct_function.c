#include <stdio.h>

struct MenuItem {
    char name[50];
    double price;   // in EUR
    int stock;      // number of portions available
};

// Pass by value: the function receives a copy
void printItem(struct MenuItem item) {
    printf("%s - %.2f EUR (stock: %d)\n", item.name, item.price, item.stock);
    item.price = 999.99;  // changes only the copy, not the original
}

// Pass by pointer: the function receives the address, so changes affect the original
void applyDiscount(struct MenuItem *item, double percent) {
    item->price = item->price * (1.0 - percent / 100.0);
}

// Pass an array of structs together with its count
void printMenu(const struct MenuItem menu[], int count) {
    for (int i = 0; i < count; i++) {
        printf("%d. %s - %.2f EUR\n", i + 1, menu[i].name, menu[i].price);
    }
}

// Sell one portion: returns 1 if sold, 0 if sold out
int sellOne(struct MenuItem *item) {
    if (item->stock <= 0) {
        return 0;
    }
    item->stock--;
    return 1;
}

int main(void) {
    struct MenuItem coffee = {"Cappuccino", 3.50, 20};

    struct MenuItem menu[3] = {
        {"Cappuccino", 3.50, 20},
        {"Tomato Soup", 4.20, 10},
        {"Apple Cake", 2.80, 5}
    };
    int menuCount = 3;

    // Pass by value
    printItem(coffee);
    printf("Price after printItem: %.2f EUR\n", coffee.price);  // still 3.50

    // Pass by pointer
    applyDiscount(&coffee, 10);
    printf("Price after 10%% discount: %.2f EUR\n", coffee.price);  // 3.15

    // Pass an array of structs
    printf("\nMenu:\n");
    printMenu(menu, menuCount);

    // Pass a single element by pointer to change it
    printf("\nSelling...\n");
    if (sellOne(&menu[0])) {
        printf("Sold: %s, stock left: %d\n", menu[0].name, menu[0].stock);
    }

    struct MenuItem lastCake = {"Apple Cake", 2.80, 0};
    if (!sellOne(&lastCake)) {
        printf("%s is sold out.\n", lastCake.name);
    }

    return 0;
}