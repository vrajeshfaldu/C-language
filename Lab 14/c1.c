#include <stdio.h>
void main()
{
    int size, i, j, count = 0;
    printf("enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter the number: ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size; i++)
    {
        for (j = i + 1; j < size; j++)
        {
            if (a[i] == a[j])
            {
                count++;
                break;
            }
        }
    }
    printf("total number of duplicate elements is:%d ", count);
}