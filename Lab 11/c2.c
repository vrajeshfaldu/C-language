#include <stdio.h>
void main()
{
    int base, exponent, i, j, result = 1, temp;
    printf("enter the value of base: ");
    scanf("%d", &base);
    printf("enter the value of exponent: ");
    scanf("%d", &exponent);
    for (i = 0; i < exponent; i++)
    {
        temp = 0;
        for (j = 0; j < result; j++)
        {
            temp = temp + base;
        }
        result = temp;
    }
    printf("%d", result);
}