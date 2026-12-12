#include <stdio.h>
#include <stdlib.h>

struct Order {
    char item[50];
    int quantity;
};

// Creates an order list and returns a pointer to it.
// The caller is responsible for calling free() later.
struct Order *createOrders(int count) {
    struct Order *orders = calloc(count, sizeof(*orders));
    return orders;   // may be NULL if memory is not available
}

int main(void) {
    int count = 3;

    struct Order *orders = createOrders(count);
    if (orders == NULL) {
        printf("Not enough memory.\n");
        return 1;
    }

    // Fill the orders
    snprintf(orders[0].item, sizeof(orders[0].item), "Cappuccino");
    orders[0].quantity = 2;

    snprintf(orders[1].item, sizeof(orders[1].item), "Croissant");
    orders[1].quantity = 1;

    snprintf(orders[2].item, sizeof(orders[2].item), "Orange Juice");
    orders[2].quantity = 3;

    // Use the orders
    printf("Today's orders:\n");
    for (int i = 0; i < count; i++) {
        printf("%d x %s\n", orders[i].quantity, orders[i].item);
    }

    // Return the memory to the system
    free(orders);

    // Set the pointer to NULL so it cannot be used by mistake
    orders = NULL;

    // Safe: free(NULL) does nothing
    free(orders);

    printf("\nMemory has been released.\n");
    return 0;
}