#include <stdio.h>
#include <limits.h> // CHAR_BIT, SHRT_MAX, INT_MAX, LONG_MAX

int main(void) {
    //declare variables
    char letter = 'A';
    signed char smallTemp = -10;
    unsigned char batteryPercent = 87;
    short outdoorTemp = -4;
    int seaLevelAltitude = -430;
    long unix_time = 1800000000L;
    long long world_population = 8100000000LL;
    float bodyTemp = 36.6f;
    double pi = 3.141592653589793;
    _Bool isRaining = 1;

    //example use of sizeof with types
    //sizeof returns size_t, so %zu is used
    printf("Size of types (bytes)\n");
    printf("char: %zu\n", sizeof(char));
    printf("short: %zu\n", sizeof(short));
    printf("int: %zu\n", sizeof(int));
    printf("long: %zu\n", sizeof(long));
    printf("long long: %zu\n", sizeof(long long));
    printf("float: %zu\n", sizeof(float));
    printf("double: %zu\n", sizeof(double));
    printf("long double: %zu\n", sizeof(long double));
    printf("_Bool: %zu\n", sizeof(_Bool));
    printf("pointer (int *): %zu\n", sizeof(int *));
    //example use of sizeof with variables
    printf("\nSize of variables (bytes)\n");
    printf("letter: %zu\n", sizeof(letter));
    printf("smallTemp: %zu\n", sizeof(smallTemp));
    printf("batteryPercent: %zu\n", sizeof(batteryPercent));
    printf("outdoorTemp: %zu\n", sizeof(outdoorTemp));
    printf("seaLevelAltitude: %zu\n", sizeof(seaLevelAltitude));
    printf("unix_time: %zu\n", sizeof(unix_time));
    printf("world_population: %zu\n", sizeof(world_population));
    printf("bodyTemp: %zu\n", sizeof(bodyTemp));
    printf("pi: %zu\n", sizeof(pi));
    printf("isRaining: %zu\n", sizeof(isRaining));
    //example use of limits.h to see exact ranges
    printf("\nExact limits\n");
    printf("Bits in a byte: %d\n", CHAR_BIT);
    printf("SHRT_MAX: %d\n", SHRT_MAX);
    printf("INT_MAX: %d\n", INT_MAX);
    printf("LONG_MAX: %ld\n", LONG_MAX);

    return 0;
}
