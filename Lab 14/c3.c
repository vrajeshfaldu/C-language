#include <stdio.h>
void main()
{
    int size, i;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    int k = 0;
    for (i = 1; i < size; i++)
    {
        if (a[k] != a[i])
        {
            k++;
            a[k] = a[i];
        }
    }
    printf("Number of unique elements: %d\n", k + 1);
    printf("Array with unique elements:\n");
    for (i = 0; i <= k; i++)
    {
        printf("%d ", a[i]);
    }
}