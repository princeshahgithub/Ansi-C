// #14



#include<stdio.h>

int main()
{
    int x;
    printf("Enter a number : ");
    if (scanf("%d", &x) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    float x2 = x;
    float y = x2/2;
    printf("%f",y);
    return 0;
}
