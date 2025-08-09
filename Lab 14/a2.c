#include <stdio.h>
void main()
{
    int size, i, p=0, n=0;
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
        if (a[i] >= 0)
        {
            p++;
        }
        else
        {
            n++;
        }
    }
    printf("positive numbers=%d\n negative numbers=%d", p, n);
}