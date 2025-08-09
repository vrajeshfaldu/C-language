#include <stdio.h>
void add(int, int);
void main()
{
    int a, b;
    printf("enter an integer: ");
    scanf("%d", &a);
    printf("enter an integer: ");
    scanf("%d", &b);
    add(a, b);
}
void add(int a, int b)
{
    printf("addition is:%d", a + b);
}