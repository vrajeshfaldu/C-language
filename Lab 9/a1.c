#include <stdio.h>
void main()
{
    int n, sum = 0, i = 1;
    printf("enter the value of n: ");
    scanf("%d", &n);
    while (i <= n)
    {
        if (i % 2 == 0)
        {
            sum = sum - i;
        }
        else
        {
            sum = sum + i;
        }
        i++;
    }
    printf("sum of the series is %d", sum);
}