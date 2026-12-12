#include <stdio.h>

// Define a new data type that groups related menu information together
struct MenuItem {
    char name[50];   // name of the item
    double price;    // price in EUR
    int stock;       // number of portions available
};

int main(void) {
    // Create one struct variable
    struct MenuItem coffee;

    // Fill in each member using the dot operator
    snprintf(coffee.name, sizeof(coffee.name), "%s", "Cappuccino");
    coffee.price = 3.50;
    coffee.stock = 20;

    // Read the members back
    printf("Item: %s\n", coffee.name);
    printf("Price: %.2f EUR\n", coffee.price);
    printf("Stock: %d\n", coffee.stock);

    // Update one member: one cup is sold
    coffee.stock = coffee.stock - 1;
    printf("Stock after one sale: %d\n", coffee.stock);

    // Create and fill a struct in one step with an initializer list
    struct MenuItem soup = {"Tomato Soup", 4.20, 10};

    printf("\nItem: %s\n", soup.name);
    printf("Price: %.2f EUR\n", soup.price);
    printf("Stock: %d\n", soup.stock);

    return 0;
}