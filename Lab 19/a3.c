#include <stdio.h>
void main()
{
    int i, size;
    printf("how many numbers you want enter?");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter number: ");
        scanf("%d", &a[i]);
    }
    printf("Array elements: ");
    printArray(a, size);
}
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}
