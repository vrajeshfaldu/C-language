#include <stdio.h>
void main()
{
    int n1 = 12, n2 = 15, sum;
    int *ptr1 = &n1, *ptr2 = &n2;
    sum = *ptr1 + *ptr2;
    printf("sum of %d and %d is:%d", n1, n2, sum);
}