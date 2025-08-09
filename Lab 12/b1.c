
#include <stdio.h>
void main()
{
    int i, j, n, sum, sum1 = 0;
    printf("enter the value of n: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        sum=0;
        for (j = 1; j <= i; j++)
        {
            sum = sum + j;
        }
        sum1 = sum1 + sum;
    }
    printf("sum of series is %d", sum1);
}
