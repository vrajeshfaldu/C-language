#include <stdio.h>
void main()
{
    int base, exponent, i = 1, result = 1;
    printf("enter the value of base: ");
    scanf("%d", &base);
    printf("enter the value of exponent: ");
    scanf("%d", &exponent);
    while (i <= exponent)
    {
        result = result * base;
        i++;
    }
    printf("%d to the power %d is %d", base, exponent, result);
}
