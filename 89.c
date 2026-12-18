// #89
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp;
    char filename[100];
    int ch;
    long lines = 0;
    int last_ch = '\n';


    printf("Enter the C source file name: ");
    if (scanf("%99s", filename) != 1) {
        fprintf(stderr, "Error reading filename.\n");
        return EXIT_FAILURE;
    }


    fp = fopen(filename, "r");
    if (fp == NULL) {
        perror("Error opening file");
        return EXIT_FAILURE;
    }


    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n') {
            lines++;
        }
        last_ch = ch;
    }


    if (last_ch != '\n' && lines > 0) {
        lines++;
    }


    fclose(fp);


    printf("The file '%s' has %ld lines of code.\n", filename, lines);

    return EXIT_SUCCESS;
}

