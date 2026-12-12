#include <stdio.h>

int main(void) {
    int testShotsDone = 0;
    int shotsRequired = 0;  // the machine is already calibrated

    do {
        testShotsDone++;
        printf("Test shot %d brewed.\n", testShotsDone);
    } while (testShotsDone < shotsRequired);

    printf("Machine is calibrated and ready for customers.\n");

    return 0;
}