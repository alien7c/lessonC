#include <stdio.h>
#include <stdint.h> // fixed-width integer types (int8_t to uint64_t) and their limits (INT8_MAX, etc.)
#include <inttypes.h> // format macros for printf (PRId8, PRIu64, etc.) and integer utilities

int main(void) {
    //declare variables

    // int8_t: temperature from a small sensor in Celsius, range -128 to 127
    int8_t sensorTempC = -18;

    // uint8_t: pixel brightness in an image, range 0 to 255
    uint8_t pixelBrightness = 200;

    // int16_t: one audio sample from 16-bit PCM audio
    int16_t audioSample = -12000;

    // uint16_t: network port number, for example HTTP on port 8080
    uint16_t httpPort = 8080;

    // int32_t: bank balance stored in cents to avoid floating-point errors
    int32_t bankBalanceCents = -250000;

    // uint32_t: IPv4 address 192.168.1.1 stored as one 32-bit number
    uint32_t ipAddress = 3232235777U;

    // int64_t: timestamp in milliseconds since 1 January 1970
    int64_t epochMillis = 1800000000000LL;

    // uint64_t: disk capacity in bytes (2 TB)
    uint64_t diskCapacityBytes = 2000000000000ULL;

    printf("--- Values ---\n");
    printf("int8_t sensorTempC = %" PRId8 "\n", sensorTempC);
    printf("uint8_t pixelBrightness = %" PRIu8 "\n", pixelBrightness);
    printf("int16_t audioSample = %" PRId16 "\n", audioSample);
    printf("uint16_t httpPort = %" PRIu16 "\n", httpPort);
    printf("int32_t bankBalanceCents = %" PRId32 "\n", bankBalanceCents);
    printf("uint32_t ipAddress = %" PRIu32 "\n", ipAddress);
    printf("int64_t epochMillis = %" PRId64 "\n", epochMillis);
    printf("uint64_t diskCapacityBytes = %" PRIu64 "\n", diskCapacityBytes);
    printf("\n--- Size in bytes ---\n");
    printf("int8_t: %zu\n", sizeof(int8_t));
    printf("uint8_t: %zu\n", sizeof(uint8_t));
    printf("int16_t: %zu\n", sizeof(int16_t));
    printf("uint16_t: %zu\n", sizeof(uint16_t));
    printf("int32_t: %zu\n", sizeof(int32_t));
    printf("uint32_t: %zu\n", sizeof(uint32_t));
    printf("int64_t: %zu\n", sizeof(int64_t));
    printf("uint64_t: %zu\n", sizeof(uint64_t));
    printf("\n--- Limits from <stdint.h> ---\n");
    printf("INT8_MIN = %" PRId8 ", INT8_MAX = %" PRId8 "\n", INT8_MIN, INT8_MAX);
    printf("UINT8_MAX = %" PRIu8 "\n", UINT8_MAX);
    printf("INT16_MIN = %" PRId16 ", INT16_MAX = %" PRId16 "\n", INT16_MIN, INT16_MAX);
    printf("UINT16_MAX = %" PRIu16 "\n", UINT16_MAX);
    printf("INT32_MIN = %" PRId32 ", INT32_MAX = %" PRId32 "\n", INT32_MIN, INT32_MAX);
    printf("UINT32_MAX = %" PRIu32 "\n", UINT32_MAX);
    printf("INT64_MIN = %" PRId64 ", INT64_MAX = %" PRId64 "\n", INT64_MIN, INT64_MAX);
    printf("UINT64_MAX = %" PRIu64 "\n", UINT64_MAX);

    return 0;
}
