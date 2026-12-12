#include <stdio.h>
#include <string.h>

// Function prototypes
void printGreeting(const char customerName[]);
int countNameCharacters(const char customerName[]);
void buildOrderLabel(char label[], int labelSize, const char customerName[], const char drink[]);
int isSameName(const char firstName[], const char secondName[]);

int main(void) {
    char customerName[50];

    printf("Enter customer name: ");
    fgets(customerName, sizeof(customerName), stdin);
    customerName[strcspn(customerName, "\n")] = '\0';

    printGreeting(customerName);
    printf("Characters in name: %d\n", countNameCharacters(customerName));

    char orderLabel[100];
    buildOrderLabel(orderLabel, sizeof(orderLabel), customerName, "Coffee");
    printf("Order label: %s\n", orderLabel);

    if (isSameName(customerName, "JACK")) {
        printf("VIP customer found!\n");
    } else {
        printf("Regular customer.\n");
    }

    return 0;
}

// Print a greeting using the customer's name
void printGreeting(const char customerName[]) {
    printf("Hello, %s! Welcome to our cafe.\n", customerName);
}

// Return the number of characters before the '\0'
int countNameCharacters(const char customerName[]) {
    return (int)strlen(customerName);
}

// Combine the name and drink into one label, such as "JACK - Coffee"
void buildOrderLabel(char label[], int labelSize, const char customerName[], const char drink[]) {
    snprintf(label, labelSize, "%s - %s", customerName, drink);
}

// Return 1 if both names are exactly the same, otherwise 0
int isSameName(const char firstName[], const char secondName[]) {
    return strcmp(firstName, secondName) == 0;
}