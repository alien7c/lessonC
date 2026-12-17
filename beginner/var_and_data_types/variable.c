#include <stdio.h>

/*declare global variables*/
int globalStock = 100; //global non-static, initialized explicitly
static int sessionCounter = 0; //global static
int globalUninitialized; //global uninitialized value, automatically 0

int warehouse(void) {
    /*local variables in other function*/

    int box; //indeterminate value

    int cannedMilks = 20;
    int tomatoSauces = 40;
    int products = cannedMilks + tomatoSauces;

    return products;
}

void stock(void) {
    /*local variable in other function*/

    /*static local variable, automatically 0 and keeps its value between calls*/
    static int restockCount;
    restockCount++;
    sessionCounter++;

    printf("Restock count: %d\n", restockCount);
    printf("Session counter: %d\n", sessionCounter);
}

int main(void) {
    /*local variables in the main function*/

    //declaration of a variable
    int number; //indeterminate value

    //initialization
    int totalBooks = 5;

    //assignment
    float height;
    height = 1.64f;

    printf("Total books: %d\n", totalBooks);
    printf("Height: %f\n", height);
    printf("Uninitialized number: %d\n", number); //undefined behavior

    //zero initialization examples
    printf("Global stock: %d\n", globalStock);
    printf("Global uninitialized: %d\n", globalUninitialized);

    int totalProducts = warehouse();
    printf("Total products: %d\n", totalProducts);

    stock();

    return 0;
}
