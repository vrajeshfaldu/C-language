#include <stdio.h>
void main()
{
    int n, r;
    printf("enter the value of n: ");
    scanf("%d", &n);
    r = n % 10;
    if (r % 2 == 0)
    {
        printf("given number is even");
    }
    else
        printf("given number is odd");
}