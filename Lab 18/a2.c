#include <stdio.h>
void max(int , int);
void main()
{
    int a, b;
    printf("enter an integer: ");
    scanf("%d", &a);
    printf("enter an integer: ");
    scanf("%d", &b);
    max(a, b);
}
void max(int a, int b)
{
    if (a > b)
    {
        printf("maximum=%d\n", a);
        printf("minimum=%d\n", b);
    }
    else
    {
        printf("maximum=%d\n", b);
        printf("minimum=%d\n", a);
    }
}