// #32
#include <stdio.h>

int is_prime(int n) {
    if (n <= 1) {
        return 0;
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int limit = 20;
    int count = 0;

    printf("Prime numbers up to %d:\n", limit);

    for (int num = 2; num <= limit; num++) {
        if (is_prime(num)) {
            printf("%d ", num);
            count++;
        }
    }

    printf("\nTotal primes found: %d\n", count);
    return 0;
}

