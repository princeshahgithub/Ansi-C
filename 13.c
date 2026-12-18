// #13
#include <stdio.h>

int main(void) {
    int a, b, c;
    printf("Enter a : ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    printf("Enter b ; ");
    if (scanf("%d", &b) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (b == 0) {
        printf("Cannot find remainder with divisor zero.\n");
        return 1;
    }
    c = a % b;
    printf("%d", c);
    return 0;
}
