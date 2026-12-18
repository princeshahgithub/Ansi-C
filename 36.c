// #36
#include <stdio.h>
#include <stdbool.h>

bool is_prime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main(void) {
    int limit = 36;
    int count = 0;

    printf("Prime numbers up to %d:\n", limit);

    for (int num = 2; num <= limit; num++) {
        if (is_prime(num)) {
            printf("%d ", num);
            count++;
        }
    }

    printf("\n\nTotal primes found: %d\n", count);

    if (count > 0) {
        printf("Program finished successfully.\n");
    }

    return 0;
}

