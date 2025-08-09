#include <stdio.h>
void main()
{
    int i = 2, n, flag = 0;
    printf("enter a number: ");
    scanf("%d", &n);
    while (i <= n / 2)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
        i++;
    }
    if (flag == 0)
    {
        printf("%d is prime\n", n);
    }
    else
    {
        printf("%d is not prime", n);
    }
}