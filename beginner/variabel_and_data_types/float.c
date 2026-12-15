#include <stdio.h>

int main(void) {
    //declare variables
    //float: 32-bit, about 6-7 significant digits
    float bodyTemp = 36.6f;
    float fuelLiters = 42.75f;

    //double: 64-bit, about 15-16 significant digits
    double pi = 3.141592653589793; // mathematical constant
    double earthRadiusKm = 6371.0088; // mean radius of Earth

    //comparing precision: same calculation, different types
    float oneThirdFloat = 1.0f / 3.0f;
    double oneThirdDouble = 1.0 / 3.0;

    //example use of format specifier
    printf("Body temp: %f C\n", bodyTemp);
    printf("Fuel: %f liters\n", fuelLiters);
    printf("Pi: %f\n", pi);
    printf("Earth radius: %f km\n", earthRadiusKm);
    printf("\nPrecision comparison (1/3):\n");
    printf("float: %.10f\n", oneThirdFloat);
    printf("double: %.15f\n", oneThirdDouble);

    return 0;
}
