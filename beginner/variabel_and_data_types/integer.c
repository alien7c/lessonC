#include <stdio.h>

int main(void) {
    //declare variables
    //SIGNED: can be negative
    short outdoorTemp = -4;
    int seaLevelAltitude = -430;
    long unix_time = 1800000000L;
    long long world_population = 8100000000LL;

    //UNSIGNED: only positive values
    unsigned short screenWidth = 1920;
    unsigned short room_temp_kelvin = 293;
    unsigned int videoViews = 3500000000U;
    unsigned long video_file_size = 3000000000UL;
    unsigned long long game_size = 50000000000ULL;

    //example use of format specifier
    printf("Outdoor temp: %hd C\n", outdoorTemp);
    printf("Altitude: %d m\n", seaLevelAltitude);
    printf("Unix time: %ld\n", unix_time);
    printf("World population: %lld\n", world_population);
    printf("Screen width: %hu pixels\n", screenWidth);
    printf("Room temp: %hu K\n", room_temp_kelvin);
    printf("Video views: %u\n", videoViews);
    printf("Video size: %lu bytes\n", video_file_size);
    printf("Game size: %llu bytes\n", game_size);

    return 0;
}
