#include <stdio.h>

int cafeOpenHours = 12;   // global variable: visible in every function below

void showOpeningHours(void) {
    int openHours = cafeOpenHours;   // local variable: exists only inside this function
    printf("Cafe is open for %d hours.\n", openHours);
}

void tryToChangeCups(int cups) {
    cups = cups + 5;                 // changes only the local copy inside this function
    printf("Inside function, cups = %d\n", cups);
}

int main(void) {
    int cups = 2;                    // local variable of main()

    printf("Global cafeOpenHours = %d\n", cafeOpenHours);
    showOpeningHours();

    tryToChangeCups(cups);
    printf("In main, cups = %d\n", cups);

    if (cups > 0) {
        int bonusCups = 1;           // block scope: exists only inside this if-block
        printf("Bonus cups inside block: %d\n", bonusCups);
    }

    // printf("%d\n", bonusCups);    // error: bonusCups is out of scope here

    return 0;
}