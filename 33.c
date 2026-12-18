// #33
#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <math.h>
#include <time.h>

double note_to_freq(int semitone) {
    return 261.63 * pow(2.0, semitone / 12.0);
}

void print_fingering(int closed_holes) {
    for (int h = 6; h >= 0; h--) {
        putchar((closed_holes & (1 << h)) ? 'O' : '-');
    }
}

int main(void) {
    const int scale[] = {0, 2, 4, 5, 7, 9, 11, 12};
    const char *notes[] = {"C4", "D4", "E4", "F4", "G4", "A4", "B4", "C5"};
    const int length = 8;

    printf("C Major Flute Scale:\n");
    for (int i = 0; i < length; i++) {
        int mask = (1 << (length - 1 - i)) - 1;
        double hz = note_to_freq(scale[i]);

        printf("  %-2s | %6.2f Hz | ", notes[i], hz);
        print_fingering(mask);
        printf("\n");
        fflush(stdout);
        struct timespec delay = {0, 120000000};
        nanosleep(&delay, NULL);
    }

    return 0;
}

