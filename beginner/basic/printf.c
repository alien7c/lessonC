#include <stdio.h>

int main(void) {
    // printf prints text to the screen
    printf("Welcome to Standard Cafe!\n");   // \n moves to a new line

    // Printing a variable: %d is for an integer
    int cupsSold = 12;
    printf("Cups sold today: %d\n", cupsSold);

    // %.2f prints a decimal number with 2 decimal places
    float coffeePriceEur = 2.50f;
    printf("Price of one coffee: %.2f EUR\n", coffeePriceEur);

    // %c is for a single character, %s is for a string
    char sizeLabel = 'L';
    printf("Cup size: %c\n", sizeLabel);

    char drinkName[] = "Cappuccino";
    printf("Drink: %s\n", drinkName);

    // \t adds a tab space
    printf("Item\tPrice\n");
    printf("Coffee\t2.50 EUR\n");

    // Printing a calculated total
    double totalEur = cupsSold * coffeePriceEur;
    printf("Total: %.2f EUR\n", totalEur);

    return 0;
}