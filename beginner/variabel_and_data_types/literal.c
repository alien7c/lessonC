#include <stdio.h> // printf to display the literal values

int main(void) {
    //declare variables
    // Decimal integer literal: number of items in a shopping cart
    int cartItems = 42;

    // Hexadecimal literal (prefix 0x): orange color #FF8800 in RGB
    int orangeColor = 0xFF8800;

    // Octal literal (prefix 0): Unix file permission rwxr-xr-x (chmod 755)
    int filePermission = 0755;

    // Suffix L: long literal, Unix timestamp in seconds
    long unixTime = 1800000000L;

    // Suffix ULL: unsigned long long literal, file size in bytes
    unsigned long long fileBytes = 5000000000ULL;

    // Suffix U: unsigned int literal, number of page views
    unsigned int pageViews = 4000000000U;

    // Floating-point literal: no suffix means double, Earth radius in km
    double earthRadiusKm = 6371.0088;

    // Suffix f: float literal, body temperature in Celsius
    float bodyTemp = 36.6f;

    // Exponent notation: speed of light in meters per second
    double lightSpeed = 3.0e8;

    // Exponent notation: one micrometer in meters
    double micrometer = 1e-6;

    // Character literal: a single letter grade
    char grade = 'A';

    // Escape sequence: tab character
    char tab = '\t';

    // Escape sequence: backslash character
    char backslash = '\\';

    // String literal: planet name, stored as a char array ending with '\0'
    char planet[] = "Mars";

    // String literal: Linux file path, forward slashes need no escape
    char filePath[] = "/home/zack/notes.txt";

    // Escape sequence in string: double quotes inside a string
    char quote[] = "He said \"Hello\"";

    printf("--- Integer literals ---\n");
    printf("Decimal cartItems = %d\n", cartItems);
    printf("Hexadecimal orangeColor = %X\n", orangeColor);
    printf("Octal filePermission (as octal) = %o\n", filePermission);
    printf("Octal filePermission (as decimal) = %d\n", filePermission);
    printf("Long unixTime = %ld\n", unixTime);
    printf("Unsigned long long fileBytes = %llu\n", fileBytes);
    printf("Unsigned int pageViews = %u\n", pageViews);
    printf("\n--- Floating-point literals ---\n");
    printf("double earthRadiusKm = %f\n", earthRadiusKm);
    printf("float bodyTemp = %f\n", bodyTemp);
    printf("Exponent lightSpeed = %e\n", lightSpeed);
    printf("Exponent micrometer = %e\n", micrometer);
    printf("\n--- Character literals ---\n");
    printf("char grade = %c\n", grade);
    printf("'A' as a number = %d\n", 'A');
    printf("Tab as a number = %d\n", tab);
    printf("Backslash = %c\n", backslash);
    printf("\n--- String literals ---\n");
    printf("planet = %s\n", planet);
    printf("filePath = %s\n", filePath);
    printf("quote = %s\n", quote);

    return 0;
}
