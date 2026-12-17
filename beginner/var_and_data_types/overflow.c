#include <stdio.h>
#include <limits.h>

int main(void) {
    //variables
    unsigned char ticketsSold = 250; //max value of unsigned char is 255
    unsigned int wallet = 5; //balance in euro
    unsigned int price = 10; //price of an item in euro

    //overflow: 250 + 10 = 260, which wraps to 260 - 256 = 4
    ticketsSold = ticketsSold + 10;

    //underflow: spending more than the balance wraps to a huge number
    wallet = wallet - price;

    printf("Max unsigned char: %d\n", UCHAR_MAX);
    printf("Tickets sold after overflow: %hhu\n", ticketsSold);
    printf("Wallet after spending 10 euro: %u\n", wallet);

    return 0;
}
