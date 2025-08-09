#include <stdio.h>
void main()
{
    int n, i = 1, factorial = 1;
    printf("enter the value of n: ");
    scanf("%d", &n);
    while (i <= n)
    {
        factorial = factorial * i;
        i++;
    }
    printf("%d", factorial);
}

