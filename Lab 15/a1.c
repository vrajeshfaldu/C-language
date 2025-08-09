#include <stdio.h>
void main()
{
    int i, size, j;
    printf("how many numbers you want enter?");
    scanf("%d", &size);
    int a[size], b[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size; i++)
    {
        printf("%d\n", a[i]);
    }
    for (i = 0, j = 0; i < size, j < size; i++, j++)
    {
        b[j] = a[i];
        printf("%d", b[j]);
    }
}