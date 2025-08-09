#include <stdio.h>
int main()
{
    int choice;
    float a, b;
    printf("enter the choice (1-4): ");
    scanf("%d", &choice);
    printf("enter the value of a and b: ");
    scanf("%f %f", &a, &b);
    switch (choice)
    {
    case 1:
        printf("sum of %f and %f is %f", a, b, a + b);
        break;
    case 2:
        printf("difference of %f and %f is %f", a, b, a - b);
        break;
    case 3:
        printf("multiplication of %f and %f if %f", a, b, a * b);
        break;
    case 4:
        printf("division of %f and %f is %f", a, b, a / b);
        break;
    defaulf:
        printf("invalid input");
        break;
    }
}