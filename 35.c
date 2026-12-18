// #35
#include <stdio.h>
#include <stdlib.h>

void print_banner(void) {
    printf("==========================\n");
    printf("   Number Analyzer v1.0   \n");
    printf("==========================\n");
}

int calculate_sum(int n) {
    int total = 0;
    for (int i = 1; i <= n; i++) {
        total += i;
    }
    return total;
}

int main(void) {
    int limit = 10;
    int sum = 0;

    print_banner();
    printf("Calculating sum from 1 to %d...\n", limit);
    sum = calculate_sum(limit);
    printf("Total Sum: %d\n", sum);

    if (sum > 50) {
        printf("Result is greater than 50.\n");
    } else {
        printf("Result is 50 or less.\n");
    }

    printf("Program finished successfully.\n");
    return 0;
}

