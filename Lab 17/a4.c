#include <stdio.h>
void main()
{
    int a = 12, b = 15, temp;
    int *ptr1 = &a, *ptr2 = &b;
    printf("before swapping:%d and %d\n", a, b);
    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
    printf("after swapping:%d and %d", a, b);
}