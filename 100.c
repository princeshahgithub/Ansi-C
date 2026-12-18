// #100
#include <stdio.h>
#include <string.h>

int main(void) {
    const char *topics[] = {
        "Variables and operators",
        "Conditions and loops",
        "Functions and arrays",
        "Strings and structures",
        "Pointers and file handling",
        "Menus, records, and games"
    };
    int count = (int)(sizeof(topics) / sizeof(topics[0]));
    int choice;

    printf("=================================\n");
    printf("   100 Programs of C Practice    \n");
    printf("=================================\n");
    printf("This closing program revisits the road from 1.c to 100.c.\n\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %s\n", i + 1, topics[i]);
    }
    printf("\nEnter a topic number to revise (1-%d): ", count);
    if (scanf("%d", &choice) != 1) {
        printf("No topic selected. Keep practicing!\n");
        return 0;
    }
    if (choice < 1 || choice > count) {
        printf("Invalid topic. Choose between 1 and %d.\n", count);
        return 1;
    }
    printf("\nRevise: %s\n", topics[choice - 1]);
    printf("Programs completed in this set: 100\n");
    printf("Keep practicing!\n");
    return 0;
}
