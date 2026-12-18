// #38
#include <stdio.h>

int main() {
    int n = 5;
    int i, j;
    int sum = 0;

    printf("Matrix and Sum Calculation\n");

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            int val = i * j;
            printf("%3d ", val);
            sum += val;
        }
        printf("\n");
    }

    printf("\nTotal sum: %d\n", sum);

    if (sum > 100) {
        printf("Sum exceeds 100.\n");
    } else {
        printf("Sum is within limit.\n");
    }

    int avg = sum / (n * n);
    printf("Average value: %d\n", avg);

    for (i = 0; i < 3; i++) {
        printf("Check %d complete.\n", i + 1);
    }

    printf("File: 38.c\n");
    printf("Status: OK\n");
    printf("Program finished successfully.\n");
    return 0;
}

