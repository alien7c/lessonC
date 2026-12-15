#include <stdio.h>

int main (void) {
    //declare variables
    int number;

    //initialization
    int totalBooks = 5;

    //assignment
    float height;
    height = 1.64f;

    printf("Total books: %d\n", totalBooks);
    printf("Height: %f\n", height);
    printf("Uninitialized number: %d\n", number); //undefined behavior, value is unpredictable

    return 0;
}
