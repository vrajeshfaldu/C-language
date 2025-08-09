#include <stdio.h>
void main()
{
    int size, i, odd = 0, even = 0;
    printf("how many numbers you want enter?");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("enter the number: ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size; i++)
    {
        if (a[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    printf("even numbers=%d\nodd numbers=%d", even, odd);
}