#include <stdio.h>
void main()
{
    int i, j, n, size;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    printf("Missing numbers: ");
    for (i = 0; i < size - 1; i++)
    {
        for (j = a[i] + 1; j < a[i + 1]; j++)
        {
            printf("%d ", j);
        }
    }
}
