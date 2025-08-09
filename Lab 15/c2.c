#include <stdio.h>
void main()
{
    int nums[100], n, value, i, pos;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the sorted elements of the array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }
    printf("Enter the value to insert: ");
    scanf("%d", &value);
    for (i = 0; i < n; i++)
    {
        if (value < nums[i])
        {
            pos = i;
            break;
        }
    }
    if (i == n)
    {
        pos = n;
    }
    for (i = n; i > pos; i--)
    {
        nums[i] = nums[i - 1];
    }
    nums[pos] = value;
    n++;
    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", nums[i]);
    }
}
