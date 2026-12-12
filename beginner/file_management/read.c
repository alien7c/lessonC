#include <stdio.h>

struct MenuItem {
    char name[50];
    double price;   // in EUR
    int stock;      // number of portions available
};

int main(void) {
    // Open the file for reading ("r")
    FILE *file = fopen("menu.txt", "r");
    if (file == NULL) {
        printf("Could not open menu.txt\n");
        return 1;
    }

    struct MenuItem menu[20];
    int count = 0;

    // Read one line at a time until the file ends or the array is full
    // fscanf returns the number of values it read successfully
    while (count < 20 &&
           fscanf(file, "%49[^,],%lf,%d\n",
                  menu[count].name, &menu[count].price, &menu[count].stock) == 3) {
        count++;
    }

    // Always close the file when finished
    fclose(file);

    printf("Loaded %d menu items:\n", count);
    for (int i = 0; i < count; i++) {
        printf("%d. %s - %.2f EUR (stock: %d)\n",
               i + 1, menu[i].name, menu[i].price, menu[i].stock);
    }

    return 0;
}