#include <stdio.h>
void main()
{
    int n, rev = 0, rem;
    printf("enter a number: ");
    scanf("%d", &n);
    while (n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    while (rev != 0)
    {
        rem = rev % 10;
        printf("%d,", rem);
        rev = rev / 10;
    }
}