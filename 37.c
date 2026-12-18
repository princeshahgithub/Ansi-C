// #37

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

int main() {
    int limit = 37;
    int count = 0;

    printf("Prime numbers up to %d:\n", limit);

    for (int num = 2; num <= limit; num++) {
        if (is_prime(num)) {
            printf("%d ", num);
            count++;
        }
    }

    printf("\n\nTotal prime numbers found: %d\n", count);

    if (is_prime(limit)) {
        printf("%d is a prime number.\n", limit);
    } else {
        printf("%d is not a prime number.\n", limit);
    }

    return 0;
}
