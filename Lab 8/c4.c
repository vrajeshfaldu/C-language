#include <stdio.h>
void main()
{
    int n, m, sum = 0, i = 0;
    printf("enter the value of first number: ");
    scanf("%d", &n);
    printf("enter the value of second number: ");
    scanf("%d", &m);
    while (i < m)
    {
        sum = sum + n;
        i++;
    }
    printf("%d", sum);
}