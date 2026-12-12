#include <stdio.h>
#include <stdlib.h>

struct MenuItem {
    char name[50];
    double price;   // in EUR
    int stock;      // number of portions available
};

int main(void) {
    int count;

    printf("How many menu items do you want to enter? ");
    if (scanf("%d", &count) != 1 || count <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    // Ask the system for enough memory for 'count' menu items
    struct MenuItem *menu = malloc(count * sizeof(*menu));
    if (menu == NULL) {
        printf("Not enough memory.\n");
        return 1;
    }

    // Fill each item
    for (int i = 0; i < count; i++) {
        printf("\nItem %d name: ", i + 1);
        scanf(" %49[^\n]", menu[i].name);   // reads a full line, including spaces

        printf("Price in EUR: ");
        scanf("%lf", &menu[i].price);

        printf("Stock: ");
        scanf("%d", &menu[i].stock);
    }

    // Show the menu
    printf("\nYour menu:\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %s - %.2f EUR (stock: %d)\n",
               i + 1, menu[i].name, menu[i].price, menu[i].stock);
    }

    // Give the memory back to the system
    free(menu);
    menu = NULL;

    return 0;
}