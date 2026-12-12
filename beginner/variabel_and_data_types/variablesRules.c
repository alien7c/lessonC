#include <stdio.h>
#include <limits.h>

int main(void) {
    // 1. Naming: names are case-sensitive, so 'price' and 'Price' are different variables.
    float price = 2.50f;   // EUR
    float Price = 3.00f;   // EUR, a different variable from 'price'
    printf("price=%.2f EUR, Price=%.2f EUR\n", price, Price);

    // 2. const: the value cannot be changed after it is set
    const float coffeePriceEur = 2.50f;
    // coffeePriceEur = 3.00f;   // this would cause a compile error
    printf("coffeePriceEur=%.2f EUR\n", coffeePriceEur);

    // 3. sizeof: size of a type in bytes (sizes may differ on other computers)
    printf("int: %zu bytes\n", sizeof(int));
    printf("char: %zu bytes\n", sizeof(char));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));

    // 4. limits.h: the largest value each type can hold
    printf("INT_MAX=%d\n", INT_MAX);
    printf("UCHAR_MAX=%d\n", UCHAR_MAX);

    // 5. Overflow: an unsigned char wraps around after its maximum (255)
    unsigned char stockCups = 254;
    printf("stockCups=%d\n", stockCups);   // 254
    stockCups = stockCups + 1;
    printf("stockCups=%d\n", stockCups);   // 255
    stockCups = stockCups + 1;
    printf("stockCups=%d\n", stockCups);   // 0, wrapped around

    // 6. Implicit conversion and integer division
    int totalCups = 7;
    int groupsOfTwo = totalCups / 2;             // 3, decimal part is lost
    float groupsExact = (float)totalCups / 2;    // 3.5, cast to float first
    printf("groupsOfTwo=%d\n", groupsOfTwo);
    printf("groupsExact=%.1f\n", groupsExact);

    // 7. char is a small number: 'A' is stored as 65 in ASCII
    char letter = 'A';
    char nextLetter = letter + 1;   // 'B'
    printf("%c = %d\n", letter, letter);
    printf("%c = %d\n", nextLetter, nextLetter);

    // 8. Scope: a variable inside { } only exists inside those braces
    {
        int tipEur = 1;
        printf("tipEur inside block=%d EUR\n", tipEur);
    }
    // printf("%d", tipEur);   // error: tipEur does not exist here

    return 0;
}