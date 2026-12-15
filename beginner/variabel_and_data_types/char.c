#include <stdio.h>

int main(void) {
    //declare variables
    //plain char: holds a single character, stored as a small integer
    char letter = 'A';

    //SIGNED: can be negative
    signed char smallTemp = -10;

    //UNSIGNED: only positive values 0 to 255
    unsigned char redValue = 255;
    unsigned char batteryPercent = 87;

    //example use of format specifier
    printf("Letter: %c (ASCII code %d)\n", letter, letter);
    printf("Small temp: %hhd C\n", smallTemp);
    printf("Red channel: %hhu\n", redValue);
    printf("Battery: %hhu %%\n", batteryPercent);

    return 0;
}
