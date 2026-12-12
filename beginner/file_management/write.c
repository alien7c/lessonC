#include <stdio.h>

struct MenuItem {
    char name[50];
    double price;   // in EUR
    int stock;      // number of portions available
};

int main(void) {
    struct MenuItem menu[3] = {
        {"Cappuccino", 3.50, 20},
        {"Tomato Soup", 4.20, 10},
        {"Apple Cake", 2.80, 5}
    };
    int count = 3;

    // Open the file for writing ("w"); this creates the file or replaces its old contents
    FILE *file = fopen("menu_saved.txt", "w");
    if (file == NULL) {
        printf("Could not create menu_saved.txt\n");
        return 1;
    }

    // Write one line per menu item, using the same format that read.c expects
    for (int i = 0; i < count; i++) {
        fprintf(file, "%s,%.2f,%d\n", menu[i].name, menu[i].price, menu[i].stock);
    }

    // Close the file so the data is saved properly
    fclose(file);

    printf("Saved %d menu items to menu_saved.txt\n", count);

    return 0;
}