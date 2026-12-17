#include <stdio.h>

int main(void) {
    //variables
    int totalPrice = 1500; //total price in euro
    int totalItems = 7; //number of items bought

    int integerAverage; //integer division, fraction is lost
    float floatAverage; //floating point division, fraction is kept
    int fromDouble; //implicit conversion from double to int

    //integer division
    integerAverage = totalPrice / totalItems;

    //explicit cast: convert totalPrice to float before dividing
    floatAverage = (float)totalPrice / totalItems;

    //implicit conversion: the fraction is cut off when stored in an int
    fromDouble = 214.285714;

    printf("Integer average: %d\n", integerAverage);
    printf("Float average: %.2f\n", floatAverage);
    printf("Stored in int: %d\n", fromDouble);

    return 0;
}
