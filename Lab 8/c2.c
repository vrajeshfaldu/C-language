#include <stdio.h>
void main()
{
    int i = 1, sum = 0, n, square;
    printf("enter the value of n: ");
    scanf("%d", &n);
    while (i <= n)
    {
        square = i * i;
        sum = sum + square;
        i++;
    }
    printf("sum=%d", sum);
}