#include <stdio.h>
void main()
{
    int arr[100], size, val, i, k = 0;
    printf("Enter size of the array: ");
    scanf("%d", &size);
    printf("Enter elements in the array:\n");
    for (i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value to remove: ");
    scanf("%d", &val);
    for (i = 0; i < size; i++)
    {
        if (arr[i] != val)
        {
            arr[k] = arr[i];
            k++;
        }
    }
    printf("Array after removing occurrences of %d:\n", val);
    for (i = 0; i < k; i++)
    {
        printf("%d\t", arr[i]);
    }
    printf("\n");
    printf("Number of elements not equal to %d: %d\n", val, k);
}