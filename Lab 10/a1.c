#include <stdio.h>
void main()
{
    int n, a, b, sum;
    printf("enter a number: ");
    scanf("%d", &n);
    b = n % 10;
    while (n >= 10)
    {
        n = n / 10;
    }
    a = n;
    sum = a + b;
    printf("sum of the a and b is:%d", sum);
}