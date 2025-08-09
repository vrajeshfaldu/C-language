#include <stdio.h>
void main()
{
    int sum = 0, i = 1, n;
    printf("enter the value of n: ");
    scanf("%d", &n);
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
    printf("%d", sum);
}