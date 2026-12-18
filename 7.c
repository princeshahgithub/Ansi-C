// #7



#include <stdio.h>


int main() {
    int radius;
    float volume;


    printf("Enter the radius of the sphere: ");
    if (scanf("%d", &radius) != 1) {
        printf("Invalid input.\n");
        return 1;
    }


    volume = (4.0 / 3.0) * 3.14 * radius * radius * radius;


    printf("The volume of the sphere with radius %d is: %f\n", radius, volume);

    return 0;
}

