#include <stdio.h>
void main()
{
    int a, b, quo = 0, rem;
    printf("enter the value of first number: ");
    scanf("%d", &a);
    printf("enter the value of second number: ");
    scanf("%d", &b);
    while (a >= b)
    {
        a = a - b;
        quo++;
    }
    rem = a;
    printf("quatient=%d\nreminder=%d", quo, rem);
} 