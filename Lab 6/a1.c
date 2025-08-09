#include <stdio.h>
void main()
{
    float a, b;
    int choice;
    printf("enter the value of a: ");
    scanf("%f", &a);
    printf("enter the value of b: ");
    scanf("%f", &b);
    printf("choice(1-4): ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("sum of %f and %f is %f", a, b, a + b);
    }
    else if (choice == 2)
    {
        printf("subtraction of %f and %f is %f", a - b);
    }
    else if (choice == 3)
    {
        printf("multiplication of %f and %f is %f", a, b, a * b);
    }
    else if (choice == 4)
    {
        printf("division of %f and %f is %f", a, b, a / b);
    }
    else
    {
        printf("invalid input");
    }
}