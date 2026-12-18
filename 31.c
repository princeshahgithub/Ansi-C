// #31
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
    int limit = 31;
    int count = 0;

    printf("Prime numbers up to %d:\n", limit);
    for (int i = 1; i <= limit; i++) {
        if (is_prime(i)) {
            printf("%d ", i);
            count++;
        }
    }

    printf("\nTotal primes found: %d\n", count);

    return 0;
}

