// #84
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Student {
    int id;
    char name[50];
    float gpa;
};


void printStudent(struct Student s) {
    printf("ID: %d\n", s.id);
    printf("Name: %s\n", s.name);
    printf("GPA: %.2f\n", s.gpa);
}


int isPassing(float gpa) {
    if (gpa >= 2.0) {
        return 1;
    } else {
        return 0;
    }
}


int main() {
    printf("--- Welcome to the 84-Line C Program ---\n");


    struct Student classroom[3];


    classroom[0].id = 101;
    snprintf(classroom[0].name, sizeof(classroom[0].name), "%s", "Alice");
    classroom[0].gpa = 3.8;


    classroom[1].id = 102;
    snprintf(classroom[1].name, sizeof(classroom[1].name), "%s", "Bob");
    classroom[1].gpa = 1.7;


    classroom[2].id = 103;
    snprintf(classroom[2].name, sizeof(classroom[2].name), "%s", "Charlie");
    classroom[2].gpa = 3.2;


    int *dynamicArray = (int *)malloc(5 * sizeof(int));
    if (dynamicArray == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }


    for (int i = 0; i < 5; i++) {
        dynamicArray[i] = (i + 1) * 10;
    }

    printf("Dynamic array contents:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", dynamicArray[i]);
    }
    printf("\n\n");


    printf("Student Records:\n");
    for (int i = 0; i < 3; i++) {
        printStudent(classroom[i]);
        if (isPassing(classroom[i].gpa)) {
            printf("Status: Passing\n");
        } else {
            printf("Status: Failing\n");
        }
        printf("--------------------\n");
    }


    free(dynamicArray);

    printf("Program finished successfully.\n");
    return 0;
}

