#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int itemCount;

    printf("How many menu items does the cafe have? ");
    if (scanf("%d", &itemCount) != 1 || itemCount <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    // calloc: allocates memory AND sets every value to 0
    int *portionsSold = calloc(itemCount, sizeof(*portionsSold));
    if (portionsSold == NULL) {
        printf("Not enough memory.\n");
        return 1;
    }

    // Show that all counters start at 0
    printf("\nStarting counts:\n");
    for (int i = 0; i < itemCount; i++) {
        printf("Item %d: %d portions\n", i + 1, portionsSold[i]);
    }

    // Record some sales during the day
    int itemNumber, quantity;
    printf("\nEnter item number and quantity sold (0 0 to finish):\n");
    while (1) {
        printf("Item and quantity: ");
        if (scanf("%d %d", &itemNumber, &quantity) != 2) {
            printf("Invalid input.\n");
            break;
        }
        if (itemNumber == 0 && quantity == 0) {
            break;
        }
        if (itemNumber < 1 || itemNumber > itemCount || quantity <= 0) {
            printf("Invalid item number or quantity.\n");
            continue;
        }
        portionsSold[itemNumber - 1] += quantity;
    }

    printf("\nTotal portions sold today:\n");
    for (int i = 0; i < itemCount; i++) {
        printf("Item %d: %d portions\n", i + 1, portionsSold[i]);
    }

    free(portionsSold);
    portionsSold = NULL;

    return 0;
}