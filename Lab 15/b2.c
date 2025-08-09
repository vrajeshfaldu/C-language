#include <stdio.h>
void main()
{
    int i, size;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size / 2; i++)
    {
        int temp = a[i];
        a[i] = a[size - 1 - i];
        a[size - 1 - i] = temp;
    }
    printf("Reversed array: ");
    for (i = 0; i < size; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
