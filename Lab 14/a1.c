#include <stdio.h>
void main()
{
    int size, i;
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
        printf("%d\n", a[i]);
    }
    printf("reverse numbers:\n");
    for (i = size - 1; i >= 0; i--)
    {
        printf("%d\n", a[i]);
    }
}
