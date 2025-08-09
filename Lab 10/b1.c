#include <stdio.h>
void main()
{
    int i = 1, n, sum = 0;
    printf("enter the number: ");
    scanf("%d", &n);
    while (i < n)
    {
        if (n % i == 0)
        {
            printf("%d", i);
            sum = sum + i;
        }
        i++;
    }
    printf("sum=%d\n", sum);
    if (sum == n)
    {
        printf("%d is a perfect\n", n);
    }
    else
    {
        printf("%d is not a perfect\n", n);
    }
}