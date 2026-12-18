// #29



#include<stdio.h>
int main()
{
    int n;
    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if(n % 5 == 0)
    {
        printf("%d is divisible by 5.", n);
    }
    else
    {
        printf("%d is not divisible by 5.", n);
    }
    return 0;
}
