// #12



#include<stdio.h>

int main()
{
    int a,b,q,r;
    printf("Enter the first number : ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid Input");
        return 1;
    }
    printf("Enter the second number : ");
    if (scanf("%d", &b) != 1 || b == 0) {
        printf("Invalid Input");
        return 1;
    }
    q=a/b;
    printf("Quotient : %d\n",q);

    if(a>b)
    {
        r=a-(b*q);
        printf("Remainder : %d\n",r);
    }

    else
    {
        printf("Invalid Input");
    }

    return 0;


}


