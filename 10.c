// #10
#include <stdio.h>

int main() {
    float m1, m2, m3, m4, m5;
    float percentage;


    printf("Enter Value Of m1 (out of 40): ");
    if (scanf("%f", &m1) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter Value Of m2 (out of 40): ");
    if (scanf("%f", &m2) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter Value Of m3 (out of 40): ");
    if (scanf("%f", &m3) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter Value Of m4 (out of 40): ");
    if (scanf("%f", &m4) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter Value Of m5 (out of 40): ");
    if (scanf("%f", &m5) != 1) {
        printf("Invalid input.\n");
        return 1;
    }


    float total = m1 + m2 + m3 + m4 + m5;


    percentage = (total / (5 * 40)) * 100;


    printf("Total Marks Obtained: %.2f out of 200\n", total);
    printf("Percentage of 5 subjects is: %.2f%%\n", percentage);

    return 0;
}
