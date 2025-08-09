#include <stdio.h>
void main()
{
    int n, reminder;
    printf("enter the number: ");
    scanf("%d", &n);
    while (n != 0)
    {
        reminder = n % 10;
        n = n / 10;
        printf("%d", reminder);
    }
}
