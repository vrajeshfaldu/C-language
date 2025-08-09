#include <stdio.h>
void main()
{
    int b, h;
    float area;
    printf("enter the value of b: ");
    scanf("%d", &b);
    printf("enter the value of h: ");
    scanf("%d", &h);
    area = (b * h) / 2.0;
    printf("area of triangle is=%f", area);
}