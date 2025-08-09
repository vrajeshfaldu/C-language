#include <stdio.h>
void main()
{
    int base, exponent, i, result = 1;
    printf("enter the value of base: ");
    scanf("%d", &base);
    printf("enter the value of exponent: ");
    scanf("%d", &exponent);
    for (i = 1; i <= exponent; i++)
    {
        result = result * base;
    }
    printf("%d to the power %d is %d", base, exponent, result);
}