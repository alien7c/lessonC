#include <stdio.h>
#include <stdlib.h>

struct MenuItem {
    char name[50];
    double price;   // in EUR
    int stock;      // number of portions available
};

int main(void) {
    int capacity = 2;   // how many items fit in memory right now
    int count = 0;      // how many items the user has entered

    struct MenuItem *menu = malloc(capacity * sizeof(*menu));
    if (menu == NULL) {
        printf("Not enough memory.\n");
        return 1;
    }

    int choice = 1;
    while (choice == 1) {
        // Make room if the array is full
        if (count == capacity) {
            int newCapacity = capacity * 2;
            struct MenuItem *temp = realloc(menu, newCapacity * sizeof(*menu));
            if (temp == NULL) {
                printf("Not enough memory to add more items.\n");
                break;   // old data in 'menu' is still safe
            }
            menu = temp;         // realloc may move the data to a new address
            capacity = newCapacity;
        }

        printf("\nItem %d name: ", count + 1);
        scanf(" %49[^\n]", menu[count].name);

        printf("Price in EUR: ");
        scanf("%lf", &menu[count].price);

        printf("Stock: ");
        scanf("%d", &menu[count].stock);

        count++;

        printf("\nAdd another item? (1 = yes, 0 = no): ");
        scanf("%d", &choice);
    }

    printf("\nYour menu (%d items, memory for %d):\n", count, capacity);
    for (int i = 0; i < count; i++) {
        printf("%d. %s - %.2f EUR (stock: %d)\n",
               i + 1, menu[i].name, menu[i].price, menu[i].stock);
    }

    free(menu);
    menu = NULL;

    return 0;
}