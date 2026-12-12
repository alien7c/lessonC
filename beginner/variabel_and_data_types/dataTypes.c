#include <stdio.h>
#include <stdbool.h>

int main(void) {
    // Personal info
    int age = 24;                           // years
    float heightMeters = 1.75f;             // meters (175 cm)
    unsigned char batteryPercent = 85;      // phone battery, 0 to 100

    // Cafe info
    signed int fridgeTempCelsius = -4;      // degrees Celsius, can be negative
    unsigned int monthlyVisitors = 1500U;   // cannot be negative
    short floorLevel = -2;                  // -2 means basement
    unsigned short tableNumber = 12U;       // table 12
    signed char cupsChangeToday = -3;       // cups sold minus cups made

    // Money (EUR)
    long monthlySalaryEur = 2500L;
    double bankBalanceEur = 1250000.75;

    // Time
    unsigned long dailyStepsCount = 12000UL;
    long long millisecondsLived = 756864000000LL;   // about 24 years, too big for int
    unsigned long long millisecondsOpen = 1800000000ULL;

    // Coffee measurements (metric)
    float coffeeDoseGrams = 18.5f;
    long double grinderWeightGrams = 18.123456789012345L;

    char initial = 'R';
    char cityName[] = "Palembang";
    bool isCafeOpen = true;

    printf("age=%d years\n", age);
    printf("heightMeters=%.2f m\n", heightMeters);
    printf("batteryPercent=%d %%\n", batteryPercent);

    printf("fridgeTempCelsius=%d C\n", fridgeTempCelsius);
    printf("monthlyVisitors=%u\n", monthlyVisitors);
    printf("floorLevel=%hd\n", floorLevel);
    printf("tableNumber=%hu\n", tableNumber);
    printf("cupsChangeToday=%d\n", cupsChangeToday);

    printf("monthlySalaryEur=%ld EUR\n", monthlySalaryEur);
    printf("bankBalanceEur=%.2f EUR\n", bankBalanceEur);

    printf("dailyStepsCount=%lu steps\n", dailyStepsCount);
    printf("millisecondsLived=%lld\n", millisecondsLived);
    printf("millisecondsOpen=%llu\n", millisecondsOpen);

    printf("coffeeDoseGrams=%.1f g\n", coffeeDoseGrams);
    printf("grinderWeightGrams=%.15Lf g\n", grinderWeightGrams);

    printf("initial=%c\n", initial);
    printf("cityName=%s\n", cityName);
    printf("isCafeOpen=%d\n", isCafeOpen);

    return 0;
}