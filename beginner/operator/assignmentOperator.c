#include <stdio.h>

int main(void) {
    // Initial balance in euro
    int balance = 20;

    // Simple assignment (=) stores a value
    int dailyAllowance = 5;

    printf("Starting balance    : %d EUR\n", balance);

    // Compound assignment (+=) same as: balance = balance + 5
    balance += dailyAllowance;
    printf("After receiving 5 EUR: %d EUR\n", balance);

    // Compound assignment (-=) same as: balance = balance - 3
    balance -= 3;
    printf("After buying coffee : %d EUR\n", balance);

    // Compound assignment (*=) same as: balance = balance * 2
    balance *= 2;
    printf("After doubling      : %d EUR\n", balance);

    // Compound assignment (/=) same as: balance = balance / 4
    balance /= 4;
    printf("After splitting by 4: %d EUR\n", balance);

    // Compound assignment (%=) same as: balance = balance % 3
    balance %= 3;
    printf("Remainder after %%3  : %d EUR\n", balance);

    return 0;
}