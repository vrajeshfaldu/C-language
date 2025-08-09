#include <stdio.h>
void main()
{
    int a, b, c;
    printf("enter the value of a:");
    scanf("%d", &a);
    printf("enter the value of b:");
    scanf("%d", &b);
    printf("enter the value of c:");
    scanf("%d", &c);
    if (a >= b && a >= c)
    {
        if (b >= c)
        {
            printf("second largest is %d", b);
        }
        else
        {
            printf("second largest is %d", c);
        }
    }
    else if (b >= a && b >= c)
    {
        if (a >= c)
        {
            printf("second largest is %d", a);
        }
        else
        {
            printf("second largest is %d", c);
        }
    }
    else if (a >= b)
    {
        printf("second largest is %d", a);
    }
    else
    {
        printf("second largest is %d", b);
    }
}
