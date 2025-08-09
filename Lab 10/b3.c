#include <stdio.h>
void main()
{
    int n, rem, rev = 0,temp;
    printf("enter the number: ");
    scanf("%d", &n);
    temp=n;
    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    printf("%d\n", rev);
    if (temp == rev)
    {
        printf("%d is palindrome", rev);
    }
    else
    {
        printf("%d is not palindrome", rev);
    }
}
