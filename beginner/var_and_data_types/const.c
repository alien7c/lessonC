#include <stdio.h>

int main (void) {
    //variables
    const int maxLoginAttempts = 3;
    const float vatRate = 0.11f;
    const double earthGravity = 9.80665;
    const char *appName = "NoteApp";

    //assignment
    maxLoginAttempts = 5; //error: assignment of read-only variable

    printf("Max login attempts: %d\n", maxLoginAttempts);
    printf("VAT rate: %f\n", vatRate);
    printf("Gravity: %f\n", earthGravity);
    printf("App name: %s\n", appName);

    return 0;
}
