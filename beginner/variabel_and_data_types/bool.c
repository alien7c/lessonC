#include <stdio.h>
#include <stdbool.h> // provides bool, true, false

int main(void) {
    //declare variables
    //bool: can only be true/1 or false/0
    bool isRaining = true;
    bool isLoggedIn = false;
    bool hasDiscount = true;

    //_Bool: the underlying C type, same behavior without the header
    _Bool isDoorLocked = 1; // any nonzero value becomes 1
    _Bool isLightOn = 0;

    //example use of format specifier
    //bool is stored as an int when printed, so %d is used
    printf("Is raining: %d\n", isRaining);
    printf("Logged in: %d\n", isLoggedIn);
    printf("Has discount: %d\n", hasDiscount);
    printf("Door locked: %d\n", isDoorLocked);
    printf("Light on: %d\n", isLightOn);

    //using a bool in a decision
    if (isRaining) {
        printf("\nBring an umbrella.\n");
    }

    //assigning a nonzero value to _Bool stores 1
    _Bool converted = 42;
    printf("\n_Bool from 42   : %d\n", converted);

    return 0;
}
