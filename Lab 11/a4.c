#include <stdio.h>
void main()
{
    int i = 1, n;
    printf("enter the number: ");
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
    {
        printf(" %d X %d = %d\n", n, i, n * i);
    }
}