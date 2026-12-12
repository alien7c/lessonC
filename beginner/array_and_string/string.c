#include <stdio.h>
#include <string.h>

int main(void) {
    // 1. Character arrays and the '\0' terminator
    char nameA[] = {'J', 'A', 'C', 'K'};        // size 4, NO '\0': not a valid string
    char nameB[] = {'J', 'A', 'C', 'K', '\0'};  // size 5, valid string
    char nameC[] = "JACK";                      // size 5, '\0' added automatically

    printf("Size of nameB: %zu bytes\n", sizeof(nameB));
    printf("Length of nameB: %zu characters\n", strlen(nameB));
    printf("Length of nameC: %zu characters\n", strlen(nameC));
    // Do NOT use printf("%s", nameA) or strlen(nameA):
    // there is no '\0', so the program reads past the array (undefined behavior)

    // 2. Copying and joining strings
    char drink[20] = "Tea";
    char customer[50] = "Customer: ";

    strcpy(drink, "Latte");     // replace the content of drink
    strcat(customer, "Rina");   // add "Rina" to the end of customer

    printf("Drink: %s\n", drink);
    printf("%s\n", customer);

    // 3. Reading a name with spaces using fgets
    char customerName[50];
    printf("Enter customer name: ");
    fgets(customerName, sizeof(customerName), stdin);
    customerName[strcspn(customerName, "\n")] = '\0';  // remove the newline

    printf("Hello, %s!\n", customerName);

    // 4. Comparing strings with strcmp
    char answer[10];
    printf("Would you like sugar? (yes/no): ");
    fgets(answer, sizeof(answer), stdin);
    answer[strcspn(answer, "\n")] = '\0';

    // Wrong: answer == "yes" compares memory addresses, not the text
    if (strcmp(answer, "yes") == 0) {
        printf("Sugar added.\n");
    } else {
        printf("No sugar.\n");
    }

    return 0;
}