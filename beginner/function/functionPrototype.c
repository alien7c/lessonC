#include <stdio.h>

// Function prototypes (declarations)
void printWelcome(void);
void printMenu(void);
void makeCoffee(void);

int main(void) {
    printWelcome();
    printMenu();
    makeCoffee();
    printf("Thank you for visiting.\n");
    return 0;
}

// Function definitions
void printWelcome(void) {
    printf("Welcome to Happy Cafe!\n");
}

void printMenu(void) {
    printf("\n--- Menu ---\n");
    printf("1. Coffee  - EUR 2.50\n");
    printf("2. Tea     - EUR 2.00\n");
    printf("3. Juice   - EUR 3.20\n");
    printf("------------\n");
}

void makeCoffee(void) {
    printf("Grinding beans...\n");
    printf("Brewing espresso...\n");
    printf("Your coffee is ready!\n\n");
}