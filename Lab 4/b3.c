#include <stdio.h>
void main()
{
    float f, c;
    printf("enter the temperature in fehrenhit: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("the temperatue in celsius is %f", c);
}