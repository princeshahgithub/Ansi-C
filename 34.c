// #34
#include <stdio.h>
#include <stdlib.h>

int is_prime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int limit = 34;
    int count = 0;

    printf("Prime numbers up to %d:\n", limit);

    for (int i = 2; i <= limit; i++) {
        if (is_prime(i)) {
            printf("%d ", i);
            count++;
        }
    }

    printf("\n\nTotal primes found: %d\n", count);

    if (count > 0) {
        printf("Program completed successfully.\n");
    } else {
        printf("No primes found.\n");
    }

    return 0;
}

